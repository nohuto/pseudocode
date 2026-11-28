/*
 * XREFs of NtfsQueryViewIndex @ 0x14019EAEC
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline @ 0x14004D3A8 (Feature_878418235__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     TxfGetNextViewIsoEntry @ 0x1401037B8 (TxfGetNextViewIsoEntry.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtfsGetNextViewEntry @ 0x1401956BC (NtfsGetNextViewEntry.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquireIndexCcb @ 0x140232850 (NtfsAcquireIndexCcb.c)
 *     NtfsReleaseIndexCcb @ 0x1402333E0 (NtfsReleaseIndexCcb.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x140233D60 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x140235F14 (TxfBiasIndexResults.c)
 */

__int64 __fastcall NtfsQueryViewIndex(_DWORD *StartContext, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r12d
  __int64 v8; // rbx
  _BYTE *v10; // rsi
  int v11; // r14d
  int v12; // ebx
  unsigned int v13; // r8d
  BOOLEAN v14; // al
  _RTL_AVL_TABLE *v15; // rcx
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v17; // rcx
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rsi
  const void **v21; // r14
  unsigned int v22; // ebx
  char *NextViewIsoEntry; // rax
  int v24; // r10d
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  unsigned int v28; // esi
  __int64 v29; // rcx
  char *v30; // rcx
  size_t v31; // r8
  __int128 *v32; // rdx
  bool v33; // zf
  __int64 v34; // rdx
  unsigned int v35; // ecx
  unsigned int v36; // esi
  char *v37; // rcx
  int v38; // eax
  int *v39; // rcx
  unsigned int v40; // ebx
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int *v43; // rcx
  __int64 v44; // rsi
  char v45; // r12
  __int64 *v46; // r14
  char v47; // [rsp+60h] [rbp-2F8h]
  char v48; // [rsp+62h] [rbp-2F6h]
  char v49; // [rsp+63h] [rbp-2F5h]
  char v50; // [rsp+65h] [rbp-2F3h]
  char v51; // [rsp+66h] [rbp-2F2h]
  int v52; // [rsp+68h] [rbp-2F0h]
  unsigned int v54; // [rsp+78h] [rbp-2E0h]
  __int64 *v55; // [rsp+80h] [rbp-2D8h]
  unsigned int v56; // [rsp+88h] [rbp-2D0h]
  unsigned int v57; // [rsp+8Ch] [rbp-2CCh]
  int v58; // [rsp+90h] [rbp-2C8h] BYREF
  unsigned int v59; // [rsp+94h] [rbp-2C4h]
  __int64 v60; // [rsp+98h] [rbp-2C0h]
  int v61; // [rsp+A0h] [rbp-2B8h] BYREF
  unsigned int v62; // [rsp+A4h] [rbp-2B4h]
  int v63; // [rsp+A8h] [rbp-2B0h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-2A8h] BYREF
  const void **v65; // [rsp+B8h] [rbp-2A0h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-298h]
  PRTL_AVL_TABLE Table; // [rsp+C8h] [rbp-290h]
  char *v68; // [rsp+D0h] [rbp-288h]
  char *v69; // [rsp+D8h] [rbp-280h]
  __int64 v70; // [rsp+E0h] [rbp-278h]
  __int64 v71; // [rsp+E8h] [rbp-270h] BYREF
  __int64 v72; // [rsp+F0h] [rbp-268h]
  _DWORD *v73; // [rsp+F8h] [rbp-260h]
  unsigned int v74; // [rsp+100h] [rbp-258h]
  __int64 (__fastcall *v75)(); // [rsp+108h] [rbp-250h]
  int v76; // [rsp+110h] [rbp-248h]
  unsigned int v77; // [rsp+114h] [rbp-244h]
  _QWORD v78[3]; // [rsp+118h] [rbp-240h] BYREF
  __int64 v79; // [rsp+130h] [rbp-228h] BYREF
  PVOID P; // [rsp+138h] [rbp-220h]
  __int64 v81; // [rsp+140h] [rbp-218h]
  __int64 (__fastcall *v82)(); // [rsp+148h] [rbp-210h]
  __int64 v83; // [rsp+150h] [rbp-208h] BYREF
  __int64 v84; // [rsp+158h] [rbp-200h] BYREF
  __int64 v85; // [rsp+160h] [rbp-1F8h]
  __int64 v86; // [rsp+168h] [rbp-1F0h] BYREF
  __int64 *v87; // [rsp+170h] [rbp-1E8h]
  _RTL_AVL_TABLE *v88; // [rsp+178h] [rbp-1E0h]
  __int64 v89; // [rsp+180h] [rbp-1D8h]
  __int64 v90; // [rsp+188h] [rbp-1D0h]
  unsigned int v91; // [rsp+190h] [rbp-1C8h]
  char *v92; // [rsp+198h] [rbp-1C0h]
  _OWORD v93[3]; // [rsp+1A0h] [rbp-1B8h] BYREF
  __int64 v94; // [rsp+1D0h] [rbp-188h]
  _QWORD v95[18]; // [rsp+1E0h] [rbp-178h] BYREF
  __int128 v96; // [rsp+270h] [rbp-E8h] BYREF
  __int128 Src; // [rsp+280h] [rbp-D8h] BYREF
  __int128 v98; // [rsp+290h] [rbp-C8h]
  __int128 v99; // [rsp+2A0h] [rbp-B8h] BYREF
  __int64 v100; // [rsp+2B0h] [rbp-A8h]
  _QWORD v101[10]; // [rsp+2C0h] [rbp-98h] BYREF

  v60 = a4;
  v70 = a3;
  v73 = StartContext;
  v89 = a2;
  v90 = a2;
  v78[2] = a4;
  v78[1] = a5;
  v51 = 0;
  v50 = 0;
  v58 = 0;
  v61 = 0;
  v7 = 0;
  v57 = 0;
  v59 = 0;
  v86 = 0LL;
  v79 = 0LL;
  v65 = 0LL;
  v78[0] = 0LL;
  v71 = 0LL;
  v64 = 0LL;
  v84 = 0LL;
  v83 = 0LL;
  v68 = 0LL;
  Table = 0LL;
  memset(v95, 0, sizeof(v95));
  memset(v93, 0, sizeof(v93));
  v94 = 0LL;
  v63 = 0;
  v72 = 0LL;
  v48 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v85 = v8;
  if ( (StartContext[3] & 1) == 0 )
    return NtfsPostRequest(StartContext, a2, 1, 0);
  v62 = *(_DWORD *)(v8 + 8);
  v10 = *(_BYTE **)(v8 + 16);
  v11 = *(_BYTE *)(v8 + 2) & 1;
  v76 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  v87 = (__int64 *)(v8 + 48);
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    Src = 0LL;
    v98 = 0LL;
    *(_QWORD *)&v99 = 0LL;
    NtfsAcquireIndexCcb(v60, a5, &Src);
    v50 = 1;
  }
  v55 = (__int64 *)(v60 + 184);
  NtfsAcquireSharedFcb((__int64)StartContext, *(_QWORD *)(v60 + 184), v60, 0);
  if ( (*(_DWORD *)(v60 + 512) & 0x10000) != 0 )
  {
    v12 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 2951539;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      goto LABEL_129;
    }
    goto LABEL_129;
  }
  switch ( *(_DWORD *)(v8 + 24) )
  {
    case 0x1D:
      v66 = *(_QWORD *)(v70 + 160);
      v81 = v66;
      IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 5968));
      v17 = 0LL;
      if ( !IsGenericTableEmptyAvl )
        v17 = (_RTL_AVL_TABLE *)(v70 + 5968);
      Table = v17;
      v88 = v17;
      v54 = 72;
      v56 = 16;
      v75 = (__int64 (__fastcall *)())NtOfsCollateUlongs;
      v82 = (__int64 (__fastcall *)())NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_129;
        v13 = 2951577;
        goto LABEL_8;
      }
      break;
    case 0x20:
      v66 = *(_QWORD *)(v70 + 136);
      v81 = v66;
      v54 = 56;
      v56 = 4;
      v75 = NtOfsCollateUlong;
      v82 = NtOfsCollateUlong;
      if ( v10 && *(_WORD *)v10 != 4 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_129;
        v13 = 2951601;
        goto LABEL_8;
      }
      break;
    case 0x21:
      v66 = *(_QWORD *)(v70 + 152);
      v81 = v66;
      v14 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 5864));
      v15 = 0LL;
      if ( !v14 )
        v15 = (_RTL_AVL_TABLE *)(v70 + 5864);
      Table = v15;
      v88 = v15;
      v54 = 16;
      v56 = 12;
      v75 = (__int64 (__fastcall *)())NtOfsCollateUlongs;
      v82 = (__int64 (__fastcall *)())NtOfsCollateUlongs;
      if ( v10 && (*v10 & 3) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_129;
        v13 = 2951630;
        goto LABEL_8;
      }
      break;
    default:
      v12 = -1073741821;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_129;
      v13 = 2951638;
      goto LABEL_8;
  }
  if ( v66 != v60 )
  {
    v12 = -1073741821;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_129;
    v13 = 2951648;
    goto LABEL_8;
  }
  v12 = TxfSetupTransactionContextFromCcb((__int64)StartContext, *v87, 0, 0, 0LL);
  if ( v12 )
  {
LABEL_129:
    v45 = 0;
    v44 = a2;
    goto LABEL_130;
  }
  v18 = *(_QWORD *)(a5 + 80);
  if ( !v18 || (*(_DWORD *)(v18 + 4) & 2) == 0 || (v19 = 1, !*(_DWORD *)(v18 + 36)) )
    v19 = 0;
  v47 = v19;
  v12 = NtfsInitializeViewIndexSearchKey(&v79, *(unsigned int *)(v85 + 24), v10, v56, v11, a5, &v63);
  if ( v12 )
  {
    v44 = a2;
    v45 = v47;
    goto LABEL_125;
  }
  v95[0] = v60;
  v95[1] = a5;
  v95[2] = &v86;
  v95[3] = &v79;
  v51 = 1;
  *(_QWORD *)&v93[0] = &v79;
  v20 = a2;
  v69 = (char *)NtfsMapUserBuffer(a2, 16);
  if ( *(_QWORD *)(a2 + 8) )
    v49 = 0;
  else
    v49 = *(_BYTE *)(a2 + 64);
  v21 = (const void **)v78[0];
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( v48 && !v58 )
        {
          NtfsReleaseFcbEx((__int64)StartContext, *(_QWORD *)(v72 + 184), 0);
          v48 = 0;
        }
        v22 = 0;
        if ( !v61 )
          NtfsGetNextViewEntry((int)StartContext, &v71, &v83, (__int64)v95);
        if ( !Table || v58 )
          goto LABEL_57;
        v72 = v66;
        NtfsAcquireSharedFcb((__int64)StartContext, *(_QWORD *)(v66 + 184), v66, 0);
        v48 = 1;
        NextViewIsoEntry = TxfGetNextViewIsoEntry(Table, (int **)&v65, &v84, (__int64)v93);
        v24 = (int)NextViewIsoEntry;
        v68 = NextViewIsoEntry;
        v92 = NextViewIsoEntry;
        if ( NextViewIsoEntry )
        {
          v25 = *((_QWORD *)StartContext + 50);
          v26 = *((_QWORD *)NextViewIsoEntry + 1);
          if ( v26 != v25 )
          {
            if ( v25 )
              v27 = *(_QWORD *)(v25 + 232);
            else
              v27 = 0LL;
            TxfReferenceTransactionForIsolation((__int64)StartContext, v26, v27);
LABEL_57:
            v24 = (int)v68;
          }
        }
        if ( !v65 && !v71 )
          goto LABEL_106;
        TxfBiasIndexResults(
          v24,
          *((_QWORD *)StartContext + 50),
          (_DWORD)v75,
          (_DWORD)v65,
          v84,
          (__int64)&v58,
          v71,
          v83,
          (__int64)&v61,
          (__int64)v78,
          (__int64)&v64);
        v21 = (const void **)v78[0];
      }
      while ( !v78[0] );
      if ( v7 >= v62 )
        goto LABEL_106;
      v28 = v62 - v7;
      if ( v54 > v62 - v7 || v76 && v7 )
        goto LABEL_105;
      if ( *(_DWORD *)(v85 + 24) != 29 )
        break;
      if ( *(_DWORD *)v64 == 56 )
      {
        v40 = *(_DWORD *)v78[0];
        if ( *(_DWORD *)v78[0] == v56 )
        {
          memset(v101, 0, 0x48uLL);
          v41 = *(_QWORD *)(v64 + 8);
          v101[0] = *(_QWORD *)v41;
          *(_OWORD *)&v101[3] = *(_OWORD *)(v41 + 8);
          *(_OWORD *)&v101[5] = *(_OWORD *)(v41 + 24);
          *(_OWORD *)&v101[7] = *(_OWORD *)(v41 + 40);
          memmove(&v101[1], *(const void **)(v78[0] + 8LL), v40);
          v30 = &v69[v7];
          v31 = 72LL;
          v32 = (__int128 *)v101;
          v33 = v49 == 0;
          goto LABEL_96;
        }
      }
      *(_DWORD *)(v70 + 4692) |= 1u;
LABEL_113:
      v20 = a2;
    }
    if ( *(_DWORD *)(v85 + 24) != 32 )
    {
      if ( *(_DWORD *)(v85 + 24) != 33 )
        goto LABEL_100;
      v29 = *(_QWORD *)(v78[0] + 8LL);
      if ( *(_DWORD *)v78[0] == 12 )
      {
        v96 = 0LL;
        DWORD2(v96) = *(_DWORD *)v29;
        *(_QWORD *)&v96 = *(_QWORD *)(v29 + 4);
        v30 = &v69[v7];
        v31 = 16LL;
        v32 = &v96;
        v33 = v49 == 0;
LABEL_96:
        if ( v33 )
          RtlCopyVolatileMemory(v30, v32, v31);
        else
          RtlCopyToUser(v30, v32, v31);
        v22 = v54;
        goto LABEL_100;
      }
      goto LABEL_113;
    }
    if ( (unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)v64 < 0x30u )
      goto LABEL_113;
    v34 = *(_QWORD *)(v64 + 8);
    if ( (*(_DWORD *)(v34 + 4) & 4) != 0 )
      goto LABEL_113;
    v35 = *(_DWORD *)v64;
    v22 = *(_DWORD *)v64 - 8;
    if ( v22 < v54 )
      v22 = v54;
    if ( v7 && v22 > v28 )
    {
      v22 = 0;
    }
    else
    {
      if ( v35 > 0x30 )
      {
        if ( *(_DWORD *)v64 - 8 <= v28 )
          v28 = *(_DWORD *)v64 - 8;
        v36 = v28 - 40;
      }
      else
      {
        v36 = 0;
      }
      Src = 0LL;
      v98 = 0LL;
      v99 = 0LL;
      v100 = 0LL;
      LODWORD(Src) = 0;
      *((_QWORD *)&Src + 1) = *(_QWORD *)(v34 + 16);
      *(_QWORD *)&v98 = *(_QWORD *)(v34 + 8);
      *((_QWORD *)&v98 + 1) = *(_QWORD *)(v34 + 24);
      *(_QWORD *)&v99 = *(_QWORD *)(v34 + 32);
      DWORD1(Src) = v35 - 48;
      if ( v36 )
        memmove((char *)&v99 + 8, (const void *)(v34 + 48), v36);
      v37 = &v69[v7];
      if ( v49 )
        RtlCopyToUser(v37, &Src, 0x38uLL);
      else
        RtlCopyVolatileMemory(v37, &Src, 0x38uLL);
      if ( v7 )
      {
        v38 = v7 - v57;
        v39 = (int *)&v69[v57];
        if ( v49 )
          RtlWriteULongToUser(v39, v38);
        else
          *v39 = v38;
      }
    }
LABEL_100:
    v42 = v22 + v7;
    if ( v22 + v7 > v62 )
      goto LABEL_104;
    if ( !v22 )
      break;
    v57 = v7;
    v77 = v7;
    v59 = v22;
    v74 = v22;
    v7 = (v42 + 7) & 0xFFFFFFF8;
    v91 = v7;
    v20 = a2;
  }
  if ( v42 <= v62 )
    goto LABEL_105;
LABEL_104:
  v57 = 0;
  v77 = 0;
  v59 = v62;
  v74 = v62;
LABEL_105:
  v20 = a2;
LABEL_106:
  if ( v21 && v21 == v65 )
    memmove(*(void **)(v86 + 376), v21[1], *(unsigned int *)v21);
  if ( v7 )
  {
    if ( v65 || v71 )
      ClearFlagInterlocked((unsigned int *)(a5 + 4), 256);
    else
      SetFlagInterlocked((unsigned int *)(a5 + 4), 0x100u);
    v52 = 0;
  }
  else
  {
    v43 = (unsigned int *)(a5 + 4);
    if ( v22 )
    {
      v52 = -2147483643;
      ClearFlagInterlocked(v43, 256);
    }
    else
    {
      v52 = v63;
      SetFlagInterlocked(v43, 0x100u);
    }
  }
  *(_QWORD *)(v20 + 56) = v57 + v59;
  v44 = a2;
  v45 = v47;
  v12 = v52;
  if ( v52 != -1073741592 )
  {
LABEL_125:
    if ( v12 >= 0 || v12 == -1073741809 || (unsigned int)(v12 + 2147483643) <= 1 )
    {
      v46 = v55;
      NtfsUpdateFileTimestampsForAccess(*v87, *v55, a5);
      goto LABEL_131;
    }
  }
LABEL_130:
  v46 = v55;
LABEL_131:
  if ( v48 )
    NtfsReleaseFcbEx((__int64)StartContext, *(_QWORD *)(v72 + 184), 0);
  if ( v45 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx((__int64)StartContext, *v46, 0);
  if ( v50 )
    NtfsReleaseIndexCcb(v60, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v51 && v95[3] && *(_QWORD *)v95[2] )
    NtOfsFreeReadContext(*(_QWORD **)v95[2]);
  if ( NtfsStatusDebugFlags
    && v12
    && v12 != 294
    && (unsigned int)(v12 - 298) > 1
    && (unsigned int)v12 < 0xFFFFFFED
    && v12 != -1073741802
    && (unsigned int)(v12 + 2147483643) > 1
    && v12 != -1073741807
    && v12 != 259
    && v12 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, v12, 0x2D0CB0u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, v44, v12, v90 != 0, v12 >= 0);
  return (unsigned int)v12;
}
