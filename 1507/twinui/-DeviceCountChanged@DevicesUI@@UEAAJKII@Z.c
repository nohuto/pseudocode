/*
 * XREFs of ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1805A1780
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::DeviceCountChanged(DevicesUI *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  DevicesUI *v5; // rcx

  v4 = *((_QWORD *)this + 32);
  v5 = (DevicesUI *)((char *)this - 432);
  *(_DWORD *)(v4 + 8) = a4;
  *(_DWORD *)(*((_QWORD *)v5 + 86) + 4LL) = a3;
  DevicesUI::_SyncUIToState(v5);
  return 0LL;
}
