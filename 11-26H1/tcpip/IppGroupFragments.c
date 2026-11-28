/*
 * XREFs of IppGroupFragments @ 0x140146E20
 * Callers:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 * Callees:
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x14001B860 (IppRemoveFromReassemblySet.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     IppParseHeaderIntoPacket @ 0x1400D92E8 (IppParseHeaderIntoPacket.c)
 *     IPsecPacketStateClone @ 0x1400E0E00 (IPsecPacketStateClone.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFragmentGroup @ 0x14010E014 (IppDeleteFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x14010F63C (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppCheckReassemblyQuota @ 0x14010FDF0 (IppCheckReassemblyQuota.c)
 *     IppInspectForwardedvSwitchPacket @ 0x140114C98 (IppInspectForwardedvSwitchPacket.c)
 *     IPsecVerifyFragment @ 0x1401475A0 (IPsecVerifyFragment.c)
 *     Feature_4108561722__private_IsEnabledDeviceUsageNoInline @ 0x14019828C (Feature_4108561722__private_IsEnabledDeviceUsageNoInline.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140198420 (IppCreateAndInsertFragmentIntoGroup.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IppGroupFragments(__int64 a1, _QWORD *a2, KSPIN_LOCK *a3)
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
  KSPIN_LOCK *v14; // rbx
  int v15; // eax
  KIRQL v16; // r12
  int v17; // r8d
  __int64 *v18; // rsi
  int v19; // eax
  char v20; // si
  _DWORD *v21; // rcx
  KSPIN_LOCK *v22; // rcx
  KSPIN_LOCK *v23; // rsi
  KSPIN_LOCK v24; // rax
  __int64 v25; // r14
  _OWORD *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  int v29; // r12d
  __int64 v30; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  KSPIN_LOCK **v32; // rax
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
  unsigned int v44; // edi
  char v45; // dl
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rdi
  char v50; // si
  _QWORD *v51; // rcx
  unsigned __int8 v52; // zf
  __int64 v53; // rax
  int v54; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v56[3]; // [rsp+64h] [rbp-9Ch] BYREF
  int v57; // [rsp+70h] [rbp-90h] BYREF
  int v58[2]; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  void *v61; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-50h]
  __int128 v65; // [rsp+C0h] [rbp-40h]
  __int128 v66; // [rsp+D0h] [rbp-30h]
  __int128 v67; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v68; // [rsp+F0h] [rbp-10h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  __int64 NewIrql; // [rsp+178h] [rbp+78h] BYREF

  v3 = a1;
  v4 = a2[35];
  v6 = a2[1];
  v69 = a2[28];
  v7 = a2[25];
  *(_QWORD *)v58 = *(_QWORD *)(v69 + 8);
  v8 = **(_QWORD **)v58;
  v9 = *(_BYTE *)(v7 + 64);
  Src = 0LL;
  v61 = 0LL;
  v56[1] = 0;
  v55 = 0;
  v57 = 0;
  v59 = 0;
  P = 0LL;
  LOBYTE(NewIrql) = KeGetCurrentIrql();
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, void **, _DWORD *, int *, int *, int *))(v3 + 216))(
             v3,
             v6,
             v4,
             &Src,
             &v61,
             &v56[1],
             &v55,
             &v57,
             &v59);
  if ( result )
  {
    v11 = v59 != -1;
    v56[0] = 18;
    if ( !*(_DWORD *)(v3 + 22460) )
    {
      v12 = 1;
      GroupForFragment = -1073741285;
LABEL_86:
      v16 = NewIrql;
      goto LABEL_87;
    }
    if ( !v57 )
    {
      v12 = 9;
      GroupForFragment = -1073741285;
      goto LABEL_86;
    }
    if ( (unsigned int)(v55 + v57) > 0xFFFF )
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
                         Src,
                         v61,
                         v56[1],
                         0,
                         (v9 & 0x20) != 0,
                         (__int64)&P,
                         (__int64)&NewIrql,
                         (__int64)v56);
    if ( GroupForFragment < 0 )
    {
      v12 = v56[0];
      goto LABEL_86;
    }
    v14 = (KSPIN_LOCK *)P;
    v15 = IPsecVerifyFragment((int)P + 176, v6, *(_DWORD *)(v3 + 24), (_DWORD)Src, (__int64)v61);
    v16 = NewIrql;
    if ( v15 < 0 )
    {
      KeReleaseSpinLock(v14 + 6, NewIrql);
      GroupForFragment = -1073741285;
      v12 = 8;
LABEL_87:
      v18 = *(__int64 **)v58;
      goto LABEL_88;
    }
    v17 = v6;
    v18 = *(__int64 **)v58;
    GroupForFragment = IppCreateAndInsertFragmentIntoGroup(
                         v3,
                         v58[0],
                         v17,
                         v57,
                         v55,
                         v11,
                         (__int64)v14,
                         NewIrql,
                         (__int64)v56);
    if ( GroupForFragment < 0 )
    {
      v12 = v56[0];
LABEL_88:
      if ( (byte_14023682E & 0x10) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v12,
          *(_WORD *)(a1 + 28),
          *((_DWORD *)v18 + 2));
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
        IppResolveNeighbor((__int64)v21, 0LL, 0);
      *(_DWORD *)(a2[1] + 140LL) = 0;
      goto LABEL_91;
    }
    v22 = (KSPIN_LOCK *)v14[13];
    v23 = (KSPIN_LOCK *)&v56[1];
    v24 = v14[14];
    LOBYTE(v3) = 0;
    v25 = 0LL;
    v55 = v3;
    *(_QWORD *)&v56[1] = 0LL;
    *v22 = v24;
    v14[14] = 0LL;
    if ( v14[12] )
    {
      while ( 1 )
      {
        v26 = IppCopyPacket((__int64)a2);
        *v23 = (KSPIN_LOCK)v26;
        if ( !v26 )
          break;
        *((_BYTE *)v26 + 185) |= 0x20u;
        LOBYTE(v54) = 1;
        v27 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                v14[12],
                v14[12] + 16,
                0LL,
                *(_DWORD *)(v14[12] + 56),
                v54);
        v22 = (KSPIN_LOCK *)*v23;
        *(_QWORD *)(*v23 + 8) = v27;
        if ( !*(_QWORD *)(*v23 + 8) )
          break;
        if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
          v28 = Feature_4108561722__private_featureState & 1;
        else
          v28 = ((__int64 (*)(void))Feature_4108561722__private_IsEnabledDeviceUsageNoInline)();
        if ( v28 )
          v14[12] = *(_QWORD *)v14[12];
        if ( (*(_BYTE *)(v14[7] + 64) & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v14[23], *(_QWORD *)(*v23 + 8), v14[24]) )
        {
          break;
        }
        v29 = IPsecPacketStateClone(a2[1], *(_QWORD *)(*v23 + 8));
        if ( v29 < 0 )
          goto LABEL_42;
        *(_QWORD *)(*(_QWORD *)(*v23 + 8) + 272LL) = *((unsigned int *)v14 + 41);
        IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v23);
        if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_4108561722__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_4108561722__private_IsEnabledDeviceUsageNoInline(v30);
        if ( IsEnabledDeviceUsageNoInline )
        {
          v22 = (KSPIN_LOCK *)v14[12];
          v33 = (unsigned __int8)v55;
          if ( !v22 )
            v33 = 1;
          v55 = v33;
        }
        else
        {
          v32 = (KSPIN_LOCK **)v14[12];
          v22 = *v32;
          v14[12] = (KSPIN_LOCK)*v32;
        }
        v23 = (KSPIN_LOCK *)*v23;
        if ( !v22 )
        {
          v25 = *(_QWORD *)&v56[1];
          LOBYTE(v3) = v55;
          goto LABEL_44;
        }
      }
      v29 = -1073741670;
LABEL_42:
      v25 = *(_QWORD *)&v56[1];
      v34 = 3;
      LOBYTE(v3) = v55;
    }
    else
    {
      v29 = GroupForFragment;
LABEL_44:
      v34 = v56[0];
    }
    if ( (Feature_4108561722__private_featureState & 0x10) != 0 )
      v35 = Feature_4108561722__private_featureState & 1;
    else
      v35 = Feature_4108561722__private_IsEnabledDeviceUsageNoInline(v22);
    if ( !v35 || !(_BYTE)v3 || !v25 )
    {
      v36 = (Feature_4108561722__private_featureState & 0x10) != 0
          ? Feature_4108561722__private_featureState & 1
          : Feature_4108561722__private_IsEnabledDeviceUsageNoInline(v22);
      if ( v36 || v14[12] || !v25 )
      {
LABEL_76:
        v50 = NewIrql;
        IppRemoveFromReassemblySet((PKSPIN_LOCK)(a1 + 22352), (__int64)v14, NewIrql);
        if ( *((_DWORD *)v14 + 16) == 1 )
          IppDeleteReassembly(v14);
        else
          IppDeleteFragmentGroup(v14);
        if ( v34 == 18 )
        {
          v51 = a2;
          v52 = v50 == 2;
          *(_DWORD *)(a2[1] + 140LL) = v29;
        }
        else
        {
          if ( (byte_14023682E & 0x10) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_IP_REASSEMBLY_DROP,
              &MICROSOFT_TCPIP_PROVIDER,
              v34,
              *(_WORD *)(a1 + 28),
              *(_DWORD *)(*(_QWORD *)v58 + 8LL));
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
    v68 = 0LL;
    v38 = (_QWORD *)v25;
    P = 0LL;
    v63 = 0LL;
    v39 = a2[27];
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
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
    BYTE8(v67) = 1;
    v44 = *(_DWORD *)(a1 + 24);
    v45 = *(_BYTE *)(**(_QWORD **)v58 + 64LL);
    BYTE9(v67) = (v45 & 0x20) != 0;
    v68 = v14[23];
    *(_QWORD *)&v63 = *(_QWORD *)v58;
    *(_QWORD *)&v64 = v41;
    DWORD2(v63) = *(_DWORD *)(v69 + 24);
    DWORD2(v64) = *(_DWORD *)(v40 + 24);
    *(_QWORD *)&v65 = *(_QWORD *)(v25 + 264);
    *((_QWORD *)&v65 + 1) = *(_QWORD *)(v25 + 248);
    LODWORD(v66) = *(_DWORD *)(v25 + 256);
    *((_QWORD *)&v66 + 1) = *(_QWORD *)(v25 + 216);
    *(_QWORD *)&v67 = P;
    BYTE12(v63) = 0;
    BYTE12(v64) = 0;
    if ( (v45 & 0x20) != 0 )
    {
      v47 = IppInspectForwardedvSwitchPacket(v44, (_DWORD ***)&v63, (int)P);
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
      v47 = WfpNlShimInspectForwardDatagram(v44, v48, (__int64)&v63, 0LL);
      *(_DWORD *)(v67 + 136) &= ~0x800000u;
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
          v29 = 0;
        do
        {
          *(_DWORD *)(v49[1] + 140LL) = v29;
          IppOptionalUpdateTosFieldOnFwdPkt(v43, (__int64)v49);
          v49 = (_QWORD *)*v49;
        }
        while ( v49 );
        if ( v29 >= 0 )
        {
          *v23 = *a3;
          v25 = *(_QWORD *)&v56[1];
          *a3 = *(_QWORD *)&v56[1];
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
