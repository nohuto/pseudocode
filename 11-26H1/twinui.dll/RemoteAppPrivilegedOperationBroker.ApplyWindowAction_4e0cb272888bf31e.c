/*
 * XREFs of ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::ApplyWindowAction(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        struct _WINDOW_ACTION *a3)
{
  __int64 v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _OWORD v10[6]; // [rsp+20h] [rbp-68h] BYREF

  v3 = *((_QWORD *)this + 4);
  v4 = *(_OWORD *)&a3->position.y;
  v10[0] = *(_OWORD *)&a3->kinds;
  v5 = *(_OWORD *)&a3->insertAfter;
  v10[1] = v4;
  v6 = *(_OWORD *)&a3->normalRect.top;
  v10[2] = v5;
  v7 = *(_OWORD *)&a3->workArea.top;
  v10[3] = v6;
  v8 = *(_OWORD *)&a3->pointOnMonitor.x;
  v10[4] = v7;
  v10[5] = v8;
  return (*(__int64 (__fastcall **)(__int64, HWND, _OWORD *))(*(_QWORD *)v3 + 32LL))(v3, a2, v10);
}
