/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1402A06E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     Feature_697460027__private_IsEnabledDeviceUsageNoInline @ 0x14004E368 (Feature_697460027__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPurgeSharedSecurity @ 0x1400E9D30 (NtfsPurgeSharedSecurity.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  unsigned int updated; // ebx
  unsigned int v6; // r8d
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned int v10; // r14d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r12
  int v19; // r15d
  ULONG v20; // eax
  ULONG v21; // eax
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int16 *v26; // r15
  __int64 v28; // [rsp+78h] [rbp-D0h] BYREF
  _OWORD v29[8]; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v30[9]; // [rsp+100h] [rbp-48h] BYREF
  __int64 v31; // [rsp+160h] [rbp+18h] BYREF
  __int64 v32; // [rsp+168h] [rbp+20h] BYREF

  v31 = 0LL;
  v32 = 0LL;
  v28 = 0LL;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v31, v30, &v32, &v28, 1) != 4 )
  {
    updated = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F1CD4u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2038997;
LABEL_97:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v6);
      return updated;
    }
    return updated;
  }
  v7 = v32;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v32 + 184), v32, 0);
  v8 = *(_QWORD *)(v7 + 184);
  if ( (*(_DWORD *)(v7 + 512) & 0x10000) == 0 )
  {
    NtfsReleaseFcbEx(a1, v8, 0);
    if ( !v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v26 = (unsigned __int16 *)(v28 + 16);
        if ( !v28 )
          v26 = 0LL;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(*v26 >> 1, &secursup_c7411, KeGetCurrentThread());
      }
      updated = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F1D02u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 2039043;
        goto LABEL_97;
      }
      return updated;
    }
    memset(v29, 0, 0x78uLL);
    v9 = a2[3];
    *((_QWORD *)&v29[0] + 1) = v9;
    *(_QWORD *)&v29[1] = v9;
    v10 = *(_DWORD *)(v4 + 16);
    LODWORD(v29[0]) = v10;
    v11 = *(_DWORD *)(v4 + 8);
    DWORD1(v29[0]) = v11;
    if ( v10 < 8 )
    {
      updated = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1F1D20u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 2039073;
        goto LABEL_97;
      }
      return updated;
    }
    switch ( *(_DWORD *)(v9 + 4) )
    {
      case 1:
        if ( v10 < 0x10 || v11 - 1 <= 0x3E )
        {
          updated = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039102;
            goto LABEL_64;
          }
          break;
        }
        if ( *(unsigned __int16 *)(v9 + 8) + (unsigned int)*(unsigned __int16 *)(v9 + 10) > v10
          || *(unsigned __int16 *)(v9 + 12) + (unsigned int)*(unsigned __int16 *)(v9 + 14) > v10 )
        {
          updated = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039113;
            goto LABEL_64;
          }
          break;
        }
        if ( !(unsigned int)Feature_697460027__private_IsEnabledDeviceUsageNoInline() )
          goto LABEL_54;
        v18 = *(unsigned __int16 *)(v9 + 8);
        v19 = *(unsigned __int16 *)(v9 + 12);
        v20 = RtlLengthRequiredSid(0);
        if ( v20 + (unsigned int)v18 > v10 || v19 + v20 > v10 )
        {
          updated = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039135;
            goto LABEL_64;
          }
          break;
        }
        v21 = RtlLengthSid((PSID)(v9 + v18));
        if ( v21 + (unsigned int)v18 <= v10 && v19 + v21 <= v10 )
        {
LABEL_54:
          *(_QWORD *)&v29[2] = v9 + *(unsigned __int16 *)(v9 + 8);
          *((_QWORD *)&v29[2] + 1) = v9 + *(unsigned __int16 *)(v9 + 12);
          *(_QWORD *)&v29[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 0x5346744Eu);
          DWORD2(v29[3]) = 0x40000;
          v22 = v31;
          NtfsAcquireAllFiles(a1, v31, 7);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 104) + 664LL));
          NtfsPurgeSharedSecurity(v23, v22);
          updated = NtfsWalkAndUpdateSecurityStream(a1, v22, v29);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v22 + 664));
          NtfsReleaseAllFiles(a1, v22, 6);
          if ( (updated & 0x80000000) == 0 && DWORD1(v29[0]) )
          {
            v24 = *(_QWORD *)&v29[1];
            **(_DWORD **)&v29[1] = 0;
            *(_DWORD *)(v24 + 4) = 1;
            *(_OWORD *)(v24 + 8) = v29[4];
            *(_OWORD *)(v24 + 24) = v29[5];
            *(_OWORD *)(v24 + 40) = v29[6];
            *(_QWORD *)(v24 + 56) = *(_QWORD *)&v29[7];
            v25 = 64LL;
          }
          else
          {
            v25 = 0LL;
          }
          a2[7] = v25;
          if ( *(_QWORD *)&v29[3] )
            ExFreePoolWithTag(*(PVOID *)&v29[3], 0);
          break;
        }
        updated = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2039144;
          goto LABEL_64;
        }
        break;
      case 0x10000:
        if ( v10 < 0xC || (v15 = 72LL, v11 < 0x48) )
        {
          updated = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039317;
            goto LABEL_64;
          }
        }
        else
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 104) + 664LL));
          v16 = v31;
          updated = NtfsWalkAndUpdateSecurityStream(a1, v31, v29);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 664));
          if ( (updated & 0x80000000) != 0 )
          {
            v15 = 0LL;
          }
          else
          {
            v17 = *(_QWORD *)&v29[1];
            **(_DWORD **)&v29[1] = 0;
            *(_DWORD *)(v17 + 4) = 0x10000;
            *(_QWORD *)(v17 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 104) + 32LL);
            *(_QWORD *)(v17 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 104) + 24LL);
            *(_QWORD *)(v17 + 24) = *(_QWORD *)(*(_QWORD *)(v16 + 112) + 32LL);
            *(_QWORD *)(v17 + 32) = *(_QWORD *)(*(_QWORD *)(v16 + 112) + 24LL);
            *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(v16 + 120) + 32LL);
            *(_QWORD *)(v17 + 48) = *(_QWORD *)(*(_QWORD *)(v16 + 120) + 24LL);
            *(_QWORD *)(v17 + 56) = *((_QWORD *)&v29[5] + 1);
            *(_QWORD *)(v17 + 64) = *(_QWORD *)&v29[5];
          }
          a2[7] = v15;
        }
        break;
      case 0x20000:
        if ( v10 < 0x18 || v11 < 0x20 )
        {
          updated = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039404;
            goto LABEL_64;
          }
        }
        else if ( (*(_BYTE *)(v9 + 8) & 0xF) != 0 )
        {
          updated = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2039414;
            goto LABEL_64;
          }
        }
        else
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 104) + 664LL));
          v13 = v31;
          updated = NtfsWalkAndUpdateSecurityStream(a1, v31, v29);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 664));
          v14 = DWORD2(v29[1]);
          if ( (updated & 0x80000000) != 0 )
            v14 = 0LL;
          a2[7] = v14;
        }
        break;
      default:
        updated = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2039478;
LABEL_64:
          NtfsStatusTraceAndDebugInternal(0LL, updated, v12);
        }
        break;
    }
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && updated - 298 > 1
      && updated < 0xFFFFFFED
      && updated != -1073741802
      && updated + 2147483643 > 1
      && updated != -1073741807
      && updated != 259
      && updated != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, updated, 0x1F1EBEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, updated, a2 != 0LL, (updated & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && updated - 298 > 1
      && updated < 0xFFFFFFED
      && updated != -1073741802
      && updated + 2147483643 > 1
      && updated != -1073741807
      && updated != 259
      && updated != -1073741608 )
    {
      v6 = 2039487;
      goto LABEL_97;
    }
    return updated;
  }
  NtfsReleaseFcbEx(a1, v8, 0);
  updated = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1F1CE5u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 2039014;
    goto LABEL_97;
  }
  return updated;
}
