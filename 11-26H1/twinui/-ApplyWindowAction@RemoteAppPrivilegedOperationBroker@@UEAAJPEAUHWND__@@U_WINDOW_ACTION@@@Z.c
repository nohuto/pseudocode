/*
 * XREFs of ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z @ 0x1802D1890
 * Callers:
 *     ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z @ 0x1802D0DB0 (-ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::ApplyWindowAction(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _OWORD v10[6]; // [rsp+20h] [rbp-68h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a3[1];
  v10[0] = *a3;
  v5 = a3[2];
  v10[1] = v4;
  v6 = a3[3];
  v10[2] = v5;
  v7 = a3[4];
  v10[3] = v6;
  v8 = a3[5];
  v10[4] = v7;
  v10[5] = v8;
  return (*(__int64 (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)v3 + 32LL))(v3, a2, v10);
}
