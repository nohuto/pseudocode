/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C00AA860
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AAA40 (EQoSPolicyUDPPartialMatch.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00AB208 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C014DEAC (QimClearEQoSProfileFromQimContext.c)
 */

void __fastcall QimUpdateUDPEndpointOnPolicyChange(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  __int64 v6; // r12
  unsigned __int128 v10; // kr00_16
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  _QWORD v19[4]; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v20[10]; // [rsp+48h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-1h] BYREF

  v6 = 0LL;
  LOWORD(v20[0]) = 0;
  memset(&v20[1], 0, 0x40uLL);
  memset(v19, 0, sizeof(v19));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 592), &LockHandle);
  v10 = 0uLL;
  while ( *(_DWORD *)(a1 + 600) )
    ;
  if ( *(_DWORD *)(a1 + 612) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  v11 = *(_QWORD *)(a1 + 440) + 8LL;
  v12 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 448) + 104LL) + 8LL);
  if ( (*(_DWORD *)(a1 + 608) & 0x40000000) != 0 )
    v6 = a1 + 624;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 8);
    v20[1] = *(_QWORD *)(v13 + 16);
    LODWORD(v20[2]) = *(_DWORD *)(v13 + 48);
  }
  else
  {
    v20[1] = 0LL;
    LODWORD(v20[2]) = 0;
  }
  v20[8] = v6;
  LOWORD(v20[0]) = 71;
  if ( (*(_DWORD *)(a1 + 608) & 0x40) == 0 )
  {
    WORD2(v20[2]) = a2;
    LOWORD(v20[0]) = 199;
  }
  v20[6] = v11;
  LOBYTE(v11) = 1;
  v20[7] = v12;
  HIWORD(v20[2]) = a6;
  HIDWORD(v20[3]) = 17;
  EQoSPolicyUDPPartialMatch(v20, v11, v19);
  if ( (v19[0] & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
    v15 = *(_DWORD *)(a1 + 608);
    if ( (v15 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
      goto LABEL_19;
    }
LABEL_25:
    if ( (v15 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFF7);
      v16 = *(_QWORD *)(a1 + 616);
      v17 = *(_QWORD *)(v16 + 8);
      v18 = *(_QWORD *)(v16 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 592);
      v10 = __PAIR128__(v18, v17);
    }
    goto LABEL_19;
  }
  if ( (v19[0] & 2) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 608);
    if ( (v14 & 8) != 0 )
    {
      v10 = *(_OWORD *)(*(_QWORD *)(a1 + 616) + 8LL);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 8u);
    if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 592, v19[1], v19[2]) )
    {
      v10 = *(_OWORD *)&v19[1];
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
    }
    goto LABEL_19;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x20u);
  v15 = *(_DWORD *)(a1 + 608);
  if ( (v15 & 0x10) == 0 )
    goto LABEL_25;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
LABEL_19:
  *(_DWORD *)(a1 + 612) = v19[3];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (_QWORD)v10 )
  {
    EQoSDereferenceQoSProfile(v10);
    if ( *((_QWORD *)&v10 + 1) )
      EQoSDereferenceQoSFlow(*((_QWORD *)&v10 + 1));
  }
}
