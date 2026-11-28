/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x18016A3AC
 * Callers:
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804D0330 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_SetItemPosition(CListViewHost *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 222) |= 1u;
  v4 = *((_QWORD *)this + 114);
  v5[0] = a3;
  v5[1] = a4;
  (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v4 + 368LL))(v4, a2, v5);
}
