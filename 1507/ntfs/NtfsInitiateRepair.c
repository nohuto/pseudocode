/*
 * XREFs of NtfsInitiateRepair @ 0x1C003C798
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C016E5C4 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C016FB98 (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  char v6; // r12
  int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // r9
  unsigned __int32 v10; // edi
  int v11; // r8d
  __int64 v12; // r8
  int v13; // r8d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  KIRQL v19; // al
  __int64 v20; // r12
  char *v21; // r15
  NTSTATUS fixed; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  __int128 v24; // [rsp+40h] [rbp-78h] BYREF
  __int64 v25; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v27; // [rsp+60h] [rbp-58h]
  char v28; // [rsp+68h] [rbp-50h] BYREF

  v27 = a1;
  v4 = 0;
  v5 = 0LL;
  v23 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(unsigned int *)(v8 + 16);
  if ( (unsigned int)v9 >= 8 )
  {
    if ( (_DWORD)v9 == 8 && *(_DWORD *)(v8 + 8) )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018744);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018745;
      goto LABEL_85;
    }
    if ( (unsigned int)(v9 - 9) <= 0x16 )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018757);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018758;
      goto LABEL_85;
    }
    if ( (_DWORD)v9 == 8 )
    {
      v25 = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadFRS(a1, 0, 3018777, 8, (__int64)&v25, 0LL);
      if ( fixed < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018784);
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018785;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v13);
        return (unsigned int)fixed;
      }
      v6 = 1;
    }
    else
    {
      v7 = *(_DWORD *)(v8 + 8);
      if ( (unsigned int)(v7 - 1) <= 0x1E )
      {
        v10 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018803);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v10;
        v11 = 3018804;
        goto LABEL_85;
      }
      fixed = NtfsInitializeCorruptionReference(&v24, *(_QWORD *)(a2 + 24), 0LL, v9, 1);
      if ( fixed < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018819);
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)fixed;
        v13 = 3018820;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v24, (char *)&v24 + 12, v26) )
      {
        NtfsUninitializeCorruptionReference(&v24);
        v10 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018829);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v10;
        v11 = 3018830;
        goto LABEL_85;
      }
      *(_OWORD *)(a1 + 328) = v24;
    }
    v15 = *(_QWORD *)(v8 + 48);
    v16 = *(_QWORD *)(v15 + 24);
    if ( v16 )
    {
      v5 = *(_QWORD *)(v16 + 176);
      v23 = v5;
      v17 = *(_QWORD *)(v15 + 32);
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 || (*(_WORD *)(v17 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 328);
      v10 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 3018847);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 3018848;
      goto LABEL_85;
    }
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v5, v12);
    v18 = *(_DWORD *)(v5 + 4);
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 3018869);
        fixed = -1073741662;
      }
      else
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5584));
        if ( !v6 || ((*(_DWORD *)(v5 + 5612) & 3) != 0 || *(_DWORD *)(v5 + 5608)) && (dword_1C0070F70 & 0x4000) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5584), v19);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 && *(_WORD *)(v20 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10AELL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3018969);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018969LL);
          }
          if ( v7 )
            v21 = *(char **)(a2 + 24);
          else
            v21 = &v28;
          memset(v21, 0, 0x20uLL);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v21 + 16);
            *((_DWORD *)v21 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v21 + 6) = -1073739768;
          }
          *(_QWORD *)v21 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v7 != 0 ? 0x20 : 0;
          goto LABEL_74;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5584), v19);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073739776, 3018881);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3018861);
      fixed = -1073741202;
    }
    v5 = v23;
LABEL_74:
    ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (_BYTE)NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018982);
    v10 = fixed;
    LOBYTE(v4) = fixed >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, fixed, 1u, v4);
    return v10;
  }
  v10 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018733);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v10;
  v11 = 3018734;
LABEL_85:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
