/*
 * XREFs of ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1805A82C8
 * Callers:
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1805A1F80 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1805A2DB0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1805A5568 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1805A7C24 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::SetStatus(
        CCollapsibleDeviceList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 result; // rax
  __int64 v7; // r8
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  result = CCollapsibleDeviceList::FindTile(this, a2, &v8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)v8 + 200LL))(
               v8,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v9);
    if ( (int)result >= 0 )
    {
      LOBYTE(v7) = a4;
      return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v9 + 16LL))(v9, a3, v7);
    }
  }
  return result;
}
