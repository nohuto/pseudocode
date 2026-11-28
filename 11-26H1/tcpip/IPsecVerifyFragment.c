/*
 * XREFs of IPsecVerifyFragment @ 0x1401475A0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 */

__int64 __fastcall IPsecVerifyFragment(void **a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  _QWORD *v5; // rdi
  unsigned int v6; // ebx
  _QWORD *v11; // r10
  void *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // zf
  PDEVICE_OBJECT v21; // rcx
  bool v22; // zf
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _OWORD v26[7]; // [rsp+40h] [rbp-78h] BYREF

  v5 = *a1;
  v6 = 0;
  if ( *a1 != &gIPsecDummyReassemblyCtxtInitializer )
  {
    v14 = (_QWORD *)WfpNblInfoGet(a2);
    if ( !v14 || v14 == MmBadPointer )
      v15 = 0LL;
    else
      v15 = v14[3];
    if ( v5 )
    {
      if ( v15 )
      {
        if ( (*(_DWORD *)v5 & 8) == 0 || (v16 = v5[70]) == 0 )
          v16 = v5[1];
        if ( (*(_DWORD *)v15 & 8) == 0 || (v17 = *(_QWORD *)(v15 + 560)) == 0 )
          v17 = *(_QWORD *)(v15 + 8);
        if ( v16 && v17 )
        {
          v18 = *(_QWORD *)(v16 + 320);
          if ( v18 && (v19 = *(_QWORD *)(v17 + 320)) != 0 )
            v20 = v18 == v19;
          else
            v20 = v16 == v17;
          if ( v20 )
            return v6;
          v21 = WPP_GLOBAL_Control;
          v22 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
          v6 = -1070202877;
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          v22 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
          v6 = -1070202877;
        }
LABEL_31:
        if ( !v22 && *((_BYTE *)v21 + 41) >= 2u && (*((_DWORD *)v21 + 11) & 0x1000) != 0 )
          WPP_SF_sd(
            *((_QWORD *)v21 + 3),
            0xAu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "IPsecVerifyFragment",
            v6);
LABEL_35:
        memset(v26, 0, 64);
        if ( a3 )
        {
          v23 = *(_OWORD *)a4;
          LODWORD(v26[0]) = 6;
          v24 = *(_OWORD *)a5;
          *(_OWORD *)((char *)v26 + 4) = v23;
          *(_OWORD *)((char *)&v26[1] + 4) = v24;
        }
        else
        {
          DWORD1(v26[0]) = _byteswap_ulong(*a4);
          DWORD2(v26[0]) = _byteswap_ulong(*a5);
          LODWORD(v26[0]) = 4;
        }
        IPSecFireDiagEvent(v26, 0LL, 0LL, 1u, 0, v6, a2);
        return v6;
      }
    }
    else if ( !v15 )
    {
      return v6;
    }
    v21 = WPP_GLOBAL_Control;
    v22 = WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    v6 = -1070202873;
    goto LABEL_31;
  }
  v11 = (_QWORD *)WfpNblInfoGet(a2);
  if ( !v11 || v11 == MmBadPointer )
  {
    *a1 = 0LL;
    return v6;
  }
  v12 = (void *)v11[3];
  *a1 = v12;
  if ( v12 )
  {
    v13 = IpSecSetSecurityContext(a2, 0LL);
    v6 = v13;
    if ( v13 )
      goto LABEL_35;
  }
  return v6;
}
