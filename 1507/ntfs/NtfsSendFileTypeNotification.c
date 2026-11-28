/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C012ADD0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // r9
  int v8; // r8d
  char v10; // [rsp+40h] [rbp-58h]
  NTSTATUS v11; // [rsp+44h] [rbp-54h]
  _OWORD *P; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  v10 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v13,
                         &v15,
                         (__int64)&v14,
                         (__int64)&v16,
                         1) == 2
      && (*(_DWORD *)(v15 + 4) & 4) != 0 )
    {
      if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1214865;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1214876);
          v11 = -1073741789;
          goto LABEL_19;
        }
        v5 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v5 & 3) != 3 )
        {
          if ( *(_DWORD *)(v5 + 4) == 1 )
          {
            if ( (*(_DWORD *)v5 & 2) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 1214914);
              v11 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v5 + 8);
              v6 = v14;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v14);
              v10 = 1;
              if ( !v6[72] )
              {
                v6[72] = P;
                NtfsPreloadAllocation(
                  a1,
                  (__int64)v6,
                  0LL,
                  (__int64)(v6[3] + *(unsigned int *)(v6[22] + 464LL)) >> *(_BYTE *)(v6[22] + 472LL));
                v7 = (*(_DWORD *)v5 & 1) != 0;
                if ( (*(_DWORD *)v5 & 2) != 0 )
                  v7 = (unsigned int)v7 | 2;
                v11 = NtfsTagFileForStorageNotification(a1, a2, v6, v7);
                if ( v11 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741404, 1214959);
              v11 = -1073741404;
            }
LABEL_19:
            v6 = v14;
LABEL_36:
            if ( P )
            {
              if ( !v10 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v6);
                v10 = 1;
              }
              if ( (_OWORD *)v6[72] == P )
                v6[72] = 0LL;
            }
            if ( v10 )
              NtfsReleaseFcb(a1, v6[21]);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( (_BYTE)NtfsStatusDebugFlags && v11 )
              NtfsStatusTraceAndDebugInternal(a1, v11, 1215056);
            NtfsExtendedCompleteRequestInternal(a1, a2, v11, 1u, v11 >= 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( v11 )
                NtfsStatusTraceAndDebugInternal(0LL, v11, 1215057);
            }
            return (unsigned int)v11;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 1214899;
            goto LABEL_34;
          }
LABEL_35:
          v11 = -1073741811;
          goto LABEL_19;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1214889;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
      goto LABEL_35;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 1214853;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1214824);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1214825);
  return 3221225485LL;
}
