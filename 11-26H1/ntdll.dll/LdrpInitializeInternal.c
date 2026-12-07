/*
 * XREFs of LdrpInitializeInternal
 * Callers:
 *     LdrpInitialize
 * Callees:
 *     _LdrpInitialize
 *     LdrpInitializationComplete
 *     LdrpInitializeHotPatching
 *     LdrpLoadPatchedNtdll
 *     LdrpWaitForInitializationComplete
 *     ZwCreateEvent
 */

int __fastcall LdrpInitializeInternal(__int64 a1, void *a2)
{
  struct _TEB *v3; // rax
  signed __int32 v5; // eax
  signed __int32 v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  v3 = NtCurrentTeb();
  if ( (v3->SameTebFlags & 0x4000) == 0 )
  {
    v5 = _InterlockedCompareExchange(&LdrpHotPatchInitialized, 1, 0);
    v6 = v5;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        LdrpWaitForInitializationComplete(&LdrpHotPatchInitialized, &LdrpHotPatchInitCompleteEvent);
      }
    }
    else
    {
      ZwCreateEvent(&LdrpHotPatchInitCompleteEvent, 0x1F0003u, 0LL, NotificationEvent, 0);
      LdrpInitializeHotPatching();
      LdrpNtdllHotPatchContext = (__int64)&v8;
      v8 = 0LL;
      if ( LdrpIsHotPatchingEnabled )
      {
        DWORD2(v8) = LdrpLoadPatchedNtdll((__int64)a2, (__int64)&v8);
      }
      LdrpInitializationComplete(&LdrpHotPatchInitialized, &LdrpHotPatchInitCompleteEvent, 5256);
    }
    LODWORD(v3) = LdrpInitialize(a1, a2);
    if ( !v6 )
    {
      LdrpNtdllHotPatchContext = 0LL;
    }
  }
  return (int)v3;
}
