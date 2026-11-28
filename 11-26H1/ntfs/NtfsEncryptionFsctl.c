/*
 * XREFs of NtfsEncryptionFsctl @ 0x1401D09F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  volatile void *v12; // rax
  SIZE_T v13; // rcx
  int v14; // r12d
  unsigned int i; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  unsigned int *v22; // rcx
  __int64 v23; // rdx
  __int64 v25; // r8
  unsigned int v26; // r8d
  bool v27; // [rsp+E4h] [rbp-94h]
  unsigned int Length; // [rsp+E8h] [rbp-90h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-8Ch]
  int v30; // [rsp+F0h] [rbp-88h]
  unsigned int v31; // [rsp+F4h] [rbp-84h]
  __int64 v32; // [rsp+F8h] [rbp-80h]
  volatile void *Address; // [rsp+100h] [rbp-78h]
  unsigned int *v34; // [rsp+108h] [rbp-70h]
  __int64 v35; // [rsp+118h] [rbp-60h]
  volatile void *v36; // [rsp+120h] [rbp-58h]
  __int64 (__fastcall *v37)(volatile void *, _QWORD, volatile void *, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+128h] [rbp-50h]
  __int64 v38; // [rsp+130h] [rbp-48h]
  _QWORD *v39; // [rsp+138h] [rbp-40h]
  char v40; // [rsp+188h] [rbp+10h] BYREF
  char v41; // [rsp+190h] [rbp+18h] BYREF
  char v42; // [rsp+198h] [rbp+20h] BYREF

  v35 = *(_QWORD *)(a2 + 184);
  v4 = v35;
  v40 = 0;
  v42 = 0;
  v27 = 0;
  v41 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_QWORD *)(v6 + 184);
    if ( !v7 )
    {
LABEL_74:
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123847u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v26 = 1194056;
      goto LABEL_73;
    }
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 )
    goto LABEL_74;
  v34 = (unsigned int *)(v6 + 200);
  if ( (*(_DWORD *)(v6 + 200) & 0x80000) != 0 )
    goto LABEL_74;
  if ( *(_BYTE *)(v8 + 778) < 2u )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123851u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v26 = 1194066;
    goto LABEL_73;
  }
  if ( !v7 || (*(_DWORD *)(v7 + 4) & 0x2000) == 0 )
  {
    v11 = *(_QWORD *)(v9 + 328);
    if ( !v11 )
      goto LABEL_9;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v25 = *(_QWORD *)(v9 + 328);
    if ( (*(_DWORD *)(v25 + 4) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, v7) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
LABEL_9:
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v4 + 8);
      v12 = *(volatile void **)(v4 + 32);
      v36 = v12;
      v13 = *(unsigned int *)(v4 + 16);
      v31 = *(_DWORD *)(v4 + 16);
      v14 = 0;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v12, v13, 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v9 + 112) && (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v9, 1LL) )
      {
        Length_4 = 0;
        for ( i = 0; ; ++i )
        {
          Length_4 = i;
          if ( i >= 2 )
            break;
          v16 = *(_QWORD *)(a1 + 8LL * i + 48);
          if ( !v16 || v16 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * i + 48) = v9;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v17 = *(_DWORD *)(v6 + 256);
      if ( v17 == 128 )
        v27 = *(_QWORD *)(v6 + 632) == -1LL;
      v18 = *(_DWORD *)(v6 + 512);
      if ( (v18 & 0x10000) != 0 )
      {
        v20 = -1073741202;
      }
      else
      {
        if ( (v18 & 0x1000000) == 0 )
        {
          v39 = (_QWORD *)(v6 + 504);
          v38 = *(_QWORD *)(v6 + 504);
          v37 = (__int64 (__fastcall *)(volatile void *, _QWORD, volatile void *, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64))qword_140099938;
          if ( !qword_140099938 )
          {
            v20 = -1073741808;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123934u);
            *(_QWORD *)(a2 + 56) = 0LL;
            goto LABEL_43;
          }
          v30 = 0;
          v32 = 0LL;
          if ( (*(_DWORD *)(v9 + 176) & 0x4000) != 0 )
          {
            v14 = 2;
            v30 = 2;
            if ( (*(_WORD *)(v6 + 460) & 0x4000) != 0 )
              v14 = 3;
            v30 = v14;
          }
          if ( v8 )
            v32 = *(_QWORD *)(v8 + 224);
          v19 = v37(
                  v36,
                  v31,
                  Address,
                  &Length,
                  v14,
                  *(unsigned __int16 *)(v7 + 104),
                  (*(_DWORD *)(v8 + 4) >> 25) & 1,
                  *(_DWORD *)(v35 + 24),
                  v9,
                  *(_QWORD *)(a1 + 112),
                  a1,
                  v8 - 384,
                  v32,
                  v6,
                  v17 == 160,
                  1,
                  *(_QWORD *)(v9 + 208) + 28LL,
                  v6 + 264,
                  v27,
                  *(int *)(v6 + 200) < 0,
                  v8 + 24,
                  &v40,
                  &v42,
                  v6 + 516,
                  &v41,
                  v6 + 504);
          v20 = v19;
          if ( v19 < 0 )
            NtfsRaiseStatusInternal(a1, (unsigned int)v19, 0LL, 0LL, 0LL);
          v23 = v38;
          if ( v38 )
          {
            v21 = v39;
          }
          else
          {
            v21 = (_QWORD *)(v6 + 504);
            if ( *(_QWORD *)(v6 + 504) )
            {
              v22 = (unsigned int *)(v6 + 200);
              *(_DWORD *)(v6 + 200) &= ~0x1000000u;
LABEL_39:
              if ( v23 && !*v21 )
                ClearFlagInterlocked(v22, 0x80000000);
              if ( v40 )
                SetFlagInterlocked(v22, 0x80000000);
              *(_QWORD *)(a2 + 56) = Length;
LABEL_43:
              NtfsCleanupTransaction(a1, v20, 1);
LABEL_52:
              if ( NtfsStatusDebugFlags
                && v20
                && v20 != 294
                && v20 - 298 > 1
                && v20 < 0xFFFFFFED
                && v20 != -1073741608
                && v20 != -1073741802
                && v20 != -1073741807
                && v20 + 2147483643 > 1
                && v20 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v20, 0x123948u);
              }
              NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0, (v20 & 0x80000000) == 0);
              return v20;
            }
          }
          v22 = v34;
          goto LABEL_39;
        }
        v20 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x1238C1u);
      goto LABEL_52;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
    v20 = -1072103362;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x123870u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v26 = 1194097;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v26);
    return v20;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12385Du);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v26 = 1194078;
    goto LABEL_73;
  }
  return v20;
}
