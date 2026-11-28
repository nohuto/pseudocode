/*
 * XREFs of NtfsDefineStorageReserve @ 0x1402A2560
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline @ 0x14004FD10 (Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckForAvailableSpace @ 0x140148AB0 (NtfsCheckForAvailableSpace.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1401F9734 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1401FA084 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  char v4; // r12
  char *v5; // rdi
  __int64 v6; // rbx
  char *v7; // r15
  int v8; // r14d
  __int16 v10; // si
  __int64 v11; // r11
  unsigned __int16 v12; // r8
  unsigned int v13; // ecx
  _DWORD *v14; // r14
  unsigned int v15; // r8d
  __int64 v16; // rsi
  __int64 v17; // rdx
  unsigned int v18; // eax
  char *v19; // r12
  unsigned int v20; // ebx
  __int64 v21; // r12
  int v22; // r15d
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  int v25; // ecx
  unsigned int v26; // edx
  int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rax
  char v30; // r8
  int v31; // r15d
  unsigned int v32; // r9d
  __int64 v33; // rcx
  __int64 v34; // r10
  unsigned int v35; // r12d
  __int64 v36; // rbx
  unsigned int v37; // ecx
  __int16 v38; // ax
  char *v39; // r8
  char *v40; // r10
  int i; // edx
  char *v42; // r11
  unsigned int v43; // ebx
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rbx
  unsigned int v47; // eax
  _WORD *v48; // rax
  __int64 v49; // rcx
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // rdx
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // r8
  signed __int64 v59; // rax
  char v60; // [rsp+70h] [rbp-88h]
  char v61; // [rsp+72h] [rbp-86h]
  char v62; // [rsp+74h] [rbp-84h]
  char *P; // [rsp+80h] [rbp-78h]
  __int64 v64; // [rsp+88h] [rbp-70h] BYREF
  int v65; // [rsp+90h] [rbp-68h]
  int v66; // [rsp+94h] [rbp-64h]
  int v67; // [rsp+98h] [rbp-60h]
  __int64 v68; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-50h]
  char *v70; // [rsp+B0h] [rbp-48h]
  char *v71; // [rsp+B8h] [rbp-40h]
  char *v73; // [rsp+110h] [rbp+18h] BYREF
  __int64 v74; // [rsp+118h] [rbp+20h] BYREF

  v2 = a2;
  v64 = 0LL;
  v68 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  v62 = 0;
  v4 = 0;
  v60 = 0;
  v61 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  P = 0LL;
  v8 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v6 + 48), &v64, &v68, &v74, &v73, 1);
  if ( (unsigned int)(v8 - 2) > 2 && v8 != 6 )
  {
    LODWORD(v5) = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x450268u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450269u);
    return (unsigned int)v5;
  }
  if ( NtfsEffectiveMode(v2) && (!v73 || !_bittest16((const signed __int16 *)v73 + 52, 9u)) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v73 )
        v10 = *((_WORD *)v73 + 52);
      else
        LOBYTE(v10) = 0;
      if ( v73 )
        v5 = v73 + 16;
      v11 = *(_QWORD *)(v64 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *(_QWORD *)(v74 + 184),
        &srsup_c629,
        (__int64)KeGetCurrentThread(),
        v8,
        v64,
        *(_WORD *)(v64 + 7872) >> 1,
        *(_QWORD *)(v64 + 7880),
        v12 >> 1,
        v11 + 32,
        v68,
        *(_QWORD *)(*(_QWORD *)(v74 + 184) + 8LL),
        *(_WORD *)v5 >> 1,
        *((_QWORD *)v5 + 1),
        v10);
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x450285u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450286u);
    return 3221225506LL;
  }
  v13 = *(_DWORD *)(v6 + 16);
  v14 = *(_DWORD **)(v2 + 24);
  if ( v13 < 4 || !v14 )
  {
    LODWORD(v5) = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v15 = 4522651;
    goto LABEL_33;
  }
  if ( !*v14 )
  {
    LODWORD(v5) = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_34:
      v16 = v64;
      goto LABEL_167;
    }
    v15 = 4522661;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v15);
    goto LABEL_34;
  }
  if ( *v14 != 1 )
  {
    LODWORD(v5) = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v15 = 4522667;
    goto LABEL_33;
  }
  if ( v13 < 0x10 )
  {
    LODWORD(v5) = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v15 = 4522677;
    goto LABEL_33;
  }
  v17 = (unsigned int)v14[2];
  if ( v17 != ((v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v17 < 0x10
    || (unsigned int)v17 > v13
    || (v18 = v14[3], (v13 - (unsigned int)v17) >> 4 < v18)
    || v18 > 0xF )
  {
    LODWORD(v5) = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v15 = 4522687;
    goto LABEL_33;
  }
  if ( !v18 )
    goto LABEL_34;
  v19 = (char *)v14 + v17;
  v73 = (char *)v14 + v17;
  v20 = 0;
  v65 = 0;
  v16 = v64;
LABEL_48:
  if ( v20 < v14[3] )
  {
    v21 = 16LL * v20;
    v22 = *(_DWORD *)&v73[v21];
    v66 = v22;
    if ( (unsigned int)Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)(v22 - 1) > 0xE )
      {
        LODWORD(v5) = -1073740627;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_165;
        v23 = 4522712;
        goto LABEL_54;
      }
    }
    else if ( !v22 || v22 > 15 )
    {
      LODWORD(v5) = -1073740627;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 4522721;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v23);
      }
LABEL_165:
      v7 = P;
LABEL_166:
      v4 = v60;
      goto LABEL_167;
    }
    if ( (__int64)(*(_QWORD *)&v73[v21 + 8] + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488) <= 0xFFFFFFFFLL )
    {
      v24 = 0;
      v67 = 0;
      v19 = v73;
      while ( 1 )
      {
        if ( v24 >= v20 )
        {
          v65 = ++v20;
          goto LABEL_48;
        }
        if ( v22 == *(_DWORD *)&v73[16 * v24] )
          break;
        v67 = ++v24;
      }
      LODWORD(v5) = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_165;
      v23 = 4522736;
    }
    else
    {
      LODWORD(v5) = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_165;
      v23 = 4522728;
    }
    goto LABEL_54;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v16 + 11416), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 10688), 1u);
  v62 = 1;
  ExReleaseResourceLite((PERESOURCE)(v16 + 11416));
  v25 = *(_DWORD *)(v16 + 4);
  if ( (v25 & 0x8000823) != 1 )
  {
    LODWORD(v5) = -1073741431;
    if ( (v25 & 0x20) != 0 )
      v26 = (v25 & 2) != 0 ? -1073741202 : -1073741790;
    else
      v26 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x45030Fu);
    v27 = *(_DWORD *)(v16 + 4);
    if ( (v27 & 0x20) != 0 )
      LODWORD(v5) = (v27 & 2) != 0 ? -1073741202 : -1073741790;
LABEL_77:
    v7 = 0LL;
    v4 = 0;
    goto LABEL_167;
  }
  if ( (v25 & 0x2000000) != 0 )
  {
    LODWORD(v5) = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      v28 = 4522773;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v28);
    }
    goto LABEL_77;
  }
  v29 = *(_QWORD *)(v16 + 10904);
  v69 = v29;
  v30 = 1;
  if ( !v29 )
  {
    v31 = v14[3];
    LODWORD(v73) = v31;
LABEL_96:
    LODWORD(v74) = 16;
    v35 = (12 * v31 + 23) & 0xFFFFFFF8;
    LODWORD(v68) = v35;
    P = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35 + 4 * v31, 0x7253744Eu);
    v36 = (__int64)P;
    memset(P, 0, v35 + 4 * v31);
    *((_WORD *)P + 2) = v35;
    P[6] = 1;
    P[7] = v31;
    *((_DWORD *)P + 2) = 786448;
    *((_WORD *)P + 6) = 4;
    v37 = 0;
    if ( v69 )
      v38 = *(_WORD *)(v69 + 14);
    else
      v38 = 0;
    *((_WORD *)P + 7) = v38;
    v39 = P + 16;
    v70 = P + 16;
    v40 = &P[(unsigned __int16)v35];
    v71 = v40;
    for ( i = 1; ; ++i )
    {
      v66 = i;
      if ( i > 15 )
        break;
      v42 = (char *)v14 + (unsigned int)v14[2];
      while ( 1 )
      {
        v65 = v37;
        v43 = v14[3];
        v44 = 16LL * v37;
        if ( v37 >= v43 )
          goto LABEL_106;
        if ( *(_DWORD *)&v42[v44] == i )
          break;
        ++v37;
      }
      if ( v37 < v43 )
      {
LABEL_108:
        *v39 = v42[v44];
        v39[1] = 0;
        *((_WORD *)v39 + 1) = 0;
        *((_DWORD *)v39 + 1) = *(_DWORD *)&v42[v44 + 4];
        v45 = (__int64)(*(_QWORD *)&v42[v44 + 8] + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
        goto LABEL_110;
      }
LABEL_106:
      if ( !*(_QWORD *)(v16 + 8LL * i + 10904) )
      {
        v36 = (__int64)P;
        goto LABEL_114;
      }
      if ( v37 < v43 )
        goto LABEL_108;
      v45 = *(_QWORD *)(v16 + 8LL * i + 10904);
      *(_QWORD *)v39 = *(_QWORD *)v45;
      LODWORD(v45) = *(_DWORD *)(v45 + 8);
LABEL_110:
      *((_DWORD *)v39 + 2) = v45;
      if ( *(_QWORD *)(v16 + 8LL * i + 10904) )
        *(_DWORD *)v40 = **(_DWORD **)(v16 + 8LL * i + 11032);
      v36 = (__int64)P;
      v39 += *((unsigned __int16 *)P + 5);
      v70 = v39;
      v40 += *((unsigned __int16 *)P + 6);
      v71 = v40;
LABEL_114:
      v37 = 0;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 10792), 1u);
      v61 = 1;
      v46 = NtfsCalculateVcbStorageReserveTotalReserved(v16, v36) - *(_QWORD *)(v16 + 11288);
      if ( v46 <= 0 )
        break;
      if ( v60 )
        goto LABEL_121;
      v60 = NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0LL, 2);
      if ( v60 )
        goto LABEL_121;
      ExReleaseResourceLite((PERESOURCE)(v16 + 10792));
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0LL, 0);
      v60 = 1;
      v36 = (__int64)P;
    }
    if ( v60 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0);
      v60 = 0;
    }
LABEL_121:
    if ( v46 <= 0 )
      goto LABEL_134;
    v47 = NtfsCheckForAvailableSpace((__int64)a1, v16, 0LL, v46, 0);
    if ( NtfsStatusDebugFlags
      && v47
      && v47 != 294
      && v47 - 298 > 1
      && v47 < 0xFFFFFFED
      && v47 != -1073741802
      && v47 + 2147483643 > 1
      && v47 != -1073741807
      && v47 != 259
      && v47 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v47, 0x4503CFu);
    }
    LODWORD(v5) = NtfsCheckForAvailableSpace((__int64)a1, v16, 0LL, v46, 0);
    if ( (int)v5 >= 0 )
    {
LABEL_134:
      v48 = NtfsAddStructToRollbackList((__int64)a1, 1864, v16, 1);
      if ( (*((_DWORD *)v48 + 1) & 1) == 0 )
      {
        *((_QWORD *)v48 + 5) = *(_QWORD *)(v16 + 10904);
        *(_QWORD *)(v16 + 10904) = 0LL;
        *((_DWORD *)v48 + 8) = *(_DWORD *)(v16 + 10900);
        *((_DWORD *)v48 + 1) |= 1u;
        if ( (a1[1] & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 10688), 1u);
          a1[1] |= 0x20000u;
        }
      }
      a1[2] |= 1u;
      *(_DWORD *)(v16 + 10900) = v35 + 4 * v31;
      *(_QWORD *)(v16 + 10904) = P;
      v7 = 0LL;
      NtfsCalculateVcbStorageReserveFields((_QWORD *)v16);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
      v49 = v46 + *(_QWORD *)(v16 + 328);
      *(_QWORD *)(v16 + 328) = v49;
      if ( v46 <= 0 )
      {
        if ( v49 < *(_QWORD *)(v16 + 8312) )
          *(_QWORD *)(v16 + 8312) = v49;
        v55 = *(_QWORD *)(v16 + 304) - (*(__int64 *)(v16 + 328) >> 8) - *(_QWORD *)(v16 + 6368) - *(_QWORD *)(v16 + 328);
        if ( v55 <= 0 )
          v55 = 0LL;
        do
        {
          v56 = *(_QWORD *)(v16 + 8344);
          v57 = v56;
          if ( v55 < v56 )
            v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8344), v55, v56);
        }
        while ( v57 != v56 );
        do
        {
          v58 = *(_QWORD *)(v16 + 8352);
          v59 = v58;
          if ( v55 > v58 )
            v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8352), v55, v58);
        }
        while ( v59 != v58 );
      }
      else
      {
        if ( v49 > *(_QWORD *)(v16 + 8320) )
          *(_QWORD *)(v16 + 8320) = v49;
        v50 = *(_QWORD *)(v16 + 304) - (*(__int64 *)(v16 + 328) >> 8) - *(_QWORD *)(v16 + 6368) - *(_QWORD *)(v16 + 328);
        if ( v50 <= 0 )
          v50 = 0LL;
        do
        {
          v51 = *(_QWORD *)(v16 + 8344);
          v52 = v51;
          if ( v50 < v51 )
            v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8344), v50, v51);
        }
        while ( v52 != v51 );
        do
        {
          v53 = *(_QWORD *)(v16 + 8352);
          v54 = v53;
          if ( v50 > v53 )
            v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8352), v50, v53);
        }
        while ( v54 != v53 );
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
      goto LABEL_166;
    }
    goto LABEL_165;
  }
  v31 = *(unsigned __int8 *)(v29 + 7);
  LODWORD(v73) = v31;
  v32 = 0;
  v65 = 0;
  while ( v32 < v14[3] )
  {
    v33 = 16LL * v32;
    v66 = *(_DWORD *)&v19[v33];
    v34 = *(_QWORD *)(v16 + 8LL * v66 + 10904);
    if ( !v34 )
    {
      LODWORD(v73) = ++v31;
LABEL_93:
      v30 = 0;
      goto LABEL_94;
    }
    if ( (v14[1] & 1) == 0 )
    {
      LODWORD(v5) = -1073740625;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_77;
      v28 = 4522812;
      goto LABEL_81;
    }
    if ( *(_DWORD *)&v19[v33 + 4] != *(_DWORD *)(v34 + 4)
      || (__int64)(*(_QWORD *)&v19[v33 + 8] + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488) != *(_DWORD *)(v34 + 8) )
    {
      goto LABEL_93;
    }
LABEL_94:
    v65 = ++v32;
  }
  if ( !v30 )
    goto LABEL_96;
  v7 = 0LL;
  v4 = 0;
LABEL_167:
  if ( v61 )
    ExReleaseResourceLite((PERESOURCE)(v16 + 10792));
  if ( v4 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0);
  if ( v62 )
    ExReleaseResourceLite((PERESOURCE)(v16 + 10688));
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v5
    && (_DWORD)v5 != 294
    && (unsigned int)((_DWORD)v5 - 298) > 1
    && (unsigned int)v5 < 0xFFFFFFED
    && (_DWORD)v5 != -1073741802
    && (unsigned int)((_DWORD)v5 + 2147483643) > 1
    && (_DWORD)v5 != -1073741807
    && (_DWORD)v5 != 259
    && (_DWORD)v5 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v5, 0x450406u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, (int)v5, a2 != 0, (int)v5 >= 0);
  return (unsigned int)v5;
}
