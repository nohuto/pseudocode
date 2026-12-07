/*
 * XREFs of ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 * Callers:
 *     ?Create@CInputQueue@@SAJW4CompositionInputQueueType@@PEAUHWND__@@UtagMsgRoutingInfo@@W4CompositionInputFlags@@PEAPEAV1@@Z
 * Callees:
 *     EnterSharedCrit
 *     HMValidateCatHandleNoRip
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserValidateAndAttachQueueToInputWindowApiExt
 */

__int64 __fastcall CInputQueue::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ecx
  __int64 result; // rax
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  unsigned int ProcessId; // ebx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx

  if ( *(_DWORD *)(a1 + 12) == 3 )
  {
    ProcessId = 0;
    EnterSharedCrit(0LL, 1LL, a3);
    v11 = HMValidateCatHandleNoRip(a2);
    if ( v11 )
    {
      v15 = *(_QWORD *)(v11 + 16);
      PsGetThreadId(*(PETHREAD *)v15);
      ProcessId = (unsigned int)PsGetProcessId(**(PEPROCESS **)(v15 + 456));
    }
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
    if ( !ProcessId || *(_DWORD *)a3 != ProcessId )
    {
      return 3221225485LL;
    }
  }
  v6 = *(_DWORD *)(a1 + 12);
  result = 0LL;
  if ( v6 != 2 && v6 != 3 || (result = UserValidateAndAttachQueueToInputWindowApiExt(a2, a1), (int)result >= 0) )
  {
    v8 = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
    *(_QWORD *)(a1 + 16) = a2;
    v9 = *(_QWORD *)(a3 + 32);
    *(_OWORD *)(a1 + 40) = v8;
    *(_QWORD *)(a1 + 56) = v9;
  }
  return result;
}
