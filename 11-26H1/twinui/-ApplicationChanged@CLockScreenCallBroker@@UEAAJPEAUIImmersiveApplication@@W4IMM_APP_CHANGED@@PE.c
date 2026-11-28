/*
 * XREFs of ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180262510
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x180262F74 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenCallBroker::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 - 40;
  v5 = *(_QWORD *)(a1 - 40 + 344);
  if ( v5 )
  {
    v8[0] = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a2 + 104LL))(a2, v5, v8);
      if ( v8[0] )
      {
        if ( a3 == 6 )
          CLockScreenCallBroker::_ResetCallState(v3, 3LL);
      }
    }
  }
  return 0LL;
}
