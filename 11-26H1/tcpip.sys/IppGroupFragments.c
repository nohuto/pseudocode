/*
 * XREFs of IppGroupFragments
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_4108561722__private_IsEnabledDeviceUsageNoInline
 *     IppCheckReassemblyQuota
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppDeleteFragmentGroup
 *     IppDeleteReassembly
 *     IppFindOrCreateGroupForFragment
 *     IppInspectForwardedvSwitchPacket
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     IppParseHeaderIntoPacket
 *     IppRemoveFromReassemblySet
 *     IppResolveNeighbor
 *     IPsecPacketStateClone
 *     IPsecVerifyFragment
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WfpNlShimInspectForwardDatagram
 */

char __fastcall IppGroupFragments(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // r13
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  char v9; // bl
  char result; // al
  char v11; // r14
  int v12; // r13d
  int GroupForFragment; // edi
  _QWORD *v14; // rbx
  int v15; // eax
  KIRQL v16; // r12
  __int64 v17; // r8
  __int64 *v18; // rsi
  int v19; // eax
  char v20; // si
  _DWORD *v21; // rcx
  _QWORD *v22; // rcx
  _QWORD **v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r14
  _OWORD *v26; // rax
  __int64 v27; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v29; // r12d
  int v30; // eax
  __int64 *v31; // rax
  __int64 v32; // rcx
  int v33; // edx
  int v34; // r15d
  int v35; // eax
  int v36; // eax
  PVOID *p_P; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // r10
  void *v42; // rax
  int *v43; // r13
  int v44; // edi
  char v45; // dl
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rdi
  char v50; // si
  _QWORD *v51; // rcx
  unsigned __int8 v52; // zf
  __int64 v53; // rax
  void *b; // [rsp+20h] [rbp-E0h]
  void *ba; // [rsp+20h] [rbp-E0h]
  void *Src; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v58[3]; // [rsp+64h] [rbp-9Ch] BYREF
  int v59; // [rsp+70h] [rbp-90h] BYREF
  int v60[2]; // [rsp+78h] [rbp-88h]
  int v61; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  void *v63; // [rsp+90h] [rbp-70h] BYREF
  void *v64; // [rsp+98h] [rbp-68h] BYREF
  __int128 v65; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v66; // [rsp+B0h] [rbp-50h]
  __int128 v67; // [rsp+C0h] [rbp-40h]
  __int128 v68; // [rsp+D0h] [rbp-30h]
  __int128 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp+0h]
  __int64 NewIrql; // [rsp+178h] [rbp+78h] BYREF

  v3 = a1;
  v4 = a2[35];
  v6 = a2[1];
  v71 = a2[28];
  v7 = a2[25];
  *(_QWORD *)v60 = *(_QWORD *)(v71 + 8);
  v8 = **(_QWORD **)v60;
  v9 = *(_BYTE *)(v7 + 64);
  v64 = 0LL;
  v63 = 0LL;
  v58[1] = 0;
  v57 = 0;
  v59 = 0;
  v61 = 0;
  P = 0LL;
  LOBYTE(NewIrql) = KeGetCurrentIrql();
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, void **, _DWORD *, int *, int *, int *))(v3 + 216))(
             v3,
             v6,
             v4,
             &v64,
             &v63,
             &v58[1],
             &v57,
             &v59,
             &v61);
  if ( result )
  {
    v11 = v61 != -1;
    v58[0] = 18;
    if ( !*(_DWORD *)(v3 + 22460) )
    {
      v12 = 1;
      GroupForFragment = -1073741285;
LABEL_86:
      v16 = NewIrql;
      goto LABEL_87;
    }
    if ( !v59 )
    {
      v12 = 9;
      GroupForFragment = -1073741285;
      goto LABEL_86;
    }
    if ( (unsigned int)(v57 + v59) > 0xFFFF )
    {
      v12 = 5;
      GroupForFragment = -1073741285;
      goto LABEL_86;
    }
    GroupForFragment = IppFindOrCreateGroupForFragment(
                         v3,
                         v8,
                         v6,
                         v4,
                         v64,
                         v63,
                         v58[1],
                         0,
                         (v9 & 0x20) != 0,
                         (__int64 *)&P,
                         (KIRQL *)&NewIrql,
                         v58);
    if ( GroupForFragment < 0 )
    {
      v12 = v58[0];
      goto LABEL_86;
    }
    v14 = P;
    v15 = IPsecVerifyFragment((void **)P + 22, v6, *(_DWORD *)(v3 + 24), (unsigned int *)v64, (unsigned int *)v63);
    v16 = NewIrql;
    if ( v15 < 0 )
    {
      KeReleaseSpinLock(v14 + 6, NewIrql);
      GroupForFragment = -1073741285;
      v12 = 8;
LABEL_87:
      v18 = *(__int64 **)v60;
      goto LABEL_88;
    }
    v17 = v6;
    v18 = *(__int64 **)v60;
    GroupForFragment = IppCreateAndInsertFragmentIntoGroup(
                         v3,
                         *(__int64 *)v60,
                         v17,
                         v59,
                         v57,
                         v11,
                         (__int64)v14,
                         NewIrql,
                         v58);
    if ( GroupForFragment < 0 )
    {
      v12 = v58[0];
LABEL_88:
      if ( (unk_14023682E & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v12,
          *(_WORD *)(a1 + 28),
          *((_DWORD *)v18 + 2));
      }
      *(_DWORD *)(a2[1] + 140LL) = GroupForFragment;
LABEL_91:
      v52 = v16 == 2;
      v51 = a2;
LABEL_92:
      IppCompleteAndFreePacketList(v51, v52);
      return 1;
    }
    v19 = *((_DWORD *)v14 + 30);
    if ( v19 == -1 || v19 != *((_DWORD *)v14 + 31) )
    {
      v20 = 0;
      IppCheckReassemblyQuota((PKSPIN_LOCK)(v3 + 22352), (__int64)v14, v16);
    }
    else
    {
      v20 = 1;
    }
    if ( !v20 )
    {
      v21 = (_DWORD *)a2[27];
      if ( *v21 == 1701736521 )
      {
        IppResolveNeighbor(v21, 0LL, 0LL, 0LL);
      }
      *(_DWORD *)(a2[1] + 140LL) = 0;
      goto LABEL_91;
    }
    v22 = (_QWORD *)v14[13];
    v23 = (_QWORD **)&v58[1];
    v24 = v14[14];
    LOBYTE(v3) = 0;
    v25 = 0LL;
    v57 = v3;
    *(_QWORD *)&v58[1] = 0LL;
    *v22 = v24;
    v14[14] = 0LL;
    if ( v14[12] )
    {
      while ( 1 )
      {
        v26 = IppCopyPacket((__int64)a2);
        *v23 = v26;
        if ( !v26 )
        {
          break;
        }
        *((_BYTE *)v26 + 185) |= 0x20u;
        v27 = v14[12];
        LOBYTE(Src) = 1;
        LODWORD(b) = *(_DWORD *)(v27 + 56);
        (*v23)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      (__int64)IppFragmentGroupNetBufferListsComplete,
                      v27,
                      v27 + 16,
                      0LL,
                      (__int64)b,
                      (__int64)Src);
        if ( !(*v23)[1] )
        {
          break;
        }
        if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_4108561722__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_4108561722__private_IsEnabledDeviceUsageNoInline();
        }
        if ( IsEnabledDeviceUsageNoInline )
        {
          v14[12] = *(_QWORD *)v14[12];
        }
        if ( (*(_BYTE *)(v14[7] + 64LL) & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v14[23], (*v23)[1], v14[24]) )
        {
          break;
        }
        LOBYTE(ba) = 0;
        v29 = IPsecPacketStateClone(a2[1], (*v23)[1], 1LL, 0LL, (__int64)ba);
        if ( v29 < 0 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)((*v23)[1] + 272LL) = *((unsigned int *)v14 + 41);
        IppParseHeaderIntoPacket((int *)a1, *v23);
        if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
        {
          v30 = Feature_4108561722__private_featureState & 1;
        }
        else
        {
          v30 = Feature_4108561722__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v30 )
        {
          v32 = v14[12];
          v33 = (unsigned __int8)v57;
          if ( !v32 )
          {
            v33 = 1;
          }
          v57 = v33;
        }
        else
        {
          v31 = (__int64 *)v14[12];
          v32 = *v31;
          v14[12] = *v31;
        }
        v23 = (_QWORD **)*v23;
        if ( !v32 )
        {
          v25 = *(_QWORD *)&v58[1];
          LOBYTE(v3) = v57;
          goto LABEL_44;
        }
      }
      v29 = -1073741670;
LABEL_42:
      v25 = *(_QWORD *)&v58[1];
      v34 = 3;
      LOBYTE(v3) = v57;
    }
    else
    {
      v29 = GroupForFragment;
LABEL_44:
      v34 = v58[0];
    }
    if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
    {
      v35 = Feature_4108561722__private_featureState & 1;
    }
    else
    {
      v35 = Feature_4108561722__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v35 || !(_BYTE)v3 || !v25 )
    {
      v36 = (Feature_4108561722__private_featureState & 0x10) != 0
          ? Feature_4108561722__private_featureState & 1
          : Feature_4108561722__private_IsEnabledDeviceUsageNoInline();
      if ( v36 || v14[12] || !v25 )
      {
LABEL_76:
        v50 = NewIrql;
        IppRemoveFromReassemblySet((PKSPIN_LOCK)(a1 + 22352), (__int64)v14, NewIrql);
        if ( *((_DWORD *)v14 + 16) == 1 )
        {
          IppDeleteReassembly(v14);
        }
        else
        {
          IppDeleteFragmentGroup(v14);
        }
        if ( v34 == 18 )
        {
          v51 = a2;
          v52 = v50 == 2;
          *(_DWORD *)(a2[1] + 140LL) = v29;
        }
        else
        {
          if ( (unk_14023682E & 0x10) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_IP_REASSEMBLY_DROP,
              &MICROSOFT_TCPIP_PROVIDER,
              v34,
              *(_WORD *)(a1 + 28),
              *(_DWORD *)(*(_QWORD *)v60 + 8LL));
          }
          v51 = a2;
          v52 = v50 == 2;
          v53 = a2[1];
          *a2 = v25;
          *(_DWORD *)(v53 + 140) = v29;
        }
        goto LABEL_92;
      }
    }
    p_P = &P;
    v70 = 0LL;
    v38 = (_QWORD *)v25;
    P = 0LL;
    v65 = 0LL;
    v39 = a2[27];
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v40 = *(_QWORD *)(v39 + 16);
    v41 = *(_QWORD *)(v40 + 8);
    do
    {
      v42 = (void *)v38[1];
      *p_P = v42;
      p_P = (PVOID *)v42;
      v38 = (_QWORD *)*v38;
    }
    while ( v38 );
    v43 = (int *)a1;
    BYTE8(v69) = 1;
    v44 = *(_DWORD *)(a1 + 24);
    v45 = *(_BYTE *)(**(_QWORD **)v60 + 64LL);
    BYTE9(v69) = (v45 & 0x20) != 0;
    v70 = v14[23];
    *(_QWORD *)&v65 = *(_QWORD *)v60;
    *(_QWORD *)&v66 = v41;
    DWORD2(v65) = *(_DWORD *)(v71 + 24);
    DWORD2(v66) = *(_DWORD *)(v40 + 24);
    *(_QWORD *)&v67 = *(_QWORD *)(v25 + 264);
    *((_QWORD *)&v67 + 1) = *(_QWORD *)(v25 + 248);
    LODWORD(v68) = *(_DWORD *)(v25 + 256);
    *((_QWORD *)&v68 + 1) = *(_QWORD *)(v25 + 216);
    *(_QWORD *)&v69 = P;
    BYTE12(v65) = 0;
    BYTE12(v66) = 0;
    if ( (v45 & 0x20) != 0 )
    {
      v47 = IppInspectForwardedvSwitchPacket(v44, (__int64)&v65, (__int64)P);
      goto LABEL_68;
    }
    if ( v44 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(10LL) )
      {
        LOBYTE(v48) = 1;
        goto LABEL_67;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(8LL) )
    {
      LOBYTE(v48) = 1;
LABEL_67:
      v43 = (int *)a1;
      v47 = WfpNlShimInspectForwardDatagram(v44, v48, (__int64)&v65, 0LL);
      *(_DWORD *)(v69 + 136) &= ~0x800000u;
LABEL_68:
      v49 = (_QWORD *)v25;
      if ( v47 == 3 )
      {
        do
        {
          LOBYTE(v46) = 1;
          NetioDereferenceNetBufferList(v49[1], v46);
          v49[1] = 0LL;
          v49 = (_QWORD *)*v49;
        }
        while ( v49 );
      }
      else
      {
        v29 = -1073741285;
        if ( (unsigned int)(v47 - 1) > 1 )
        {
          v29 = 0;
        }
        do
        {
          *(_DWORD *)(v49[1] + 140LL) = v29;
          IppOptionalUpdateTosFieldOnFwdPkt(v43, (__int64)v49);
          v49 = (_QWORD *)*v49;
        }
        while ( v49 );
        if ( v29 >= 0 )
        {
          *v23 = (_QWORD *)*a3;
          v25 = *(_QWORD *)&v58[1];
          *a3 = *(_QWORD *)&v58[1];
        }
        else
        {
          v34 = 2;
        }
      }
      goto LABEL_76;
    }
    LOBYTE(v48) = 0;
    goto LABEL_67;
  }
  return result;
}
