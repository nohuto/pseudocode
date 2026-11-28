/*
 * XREFs of ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1805A7B78
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1805A7A80 (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1805A8654 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 */

int __fastcall CCollapsibleDeviceList::AddTile(
        CCollapsibleDeviceList *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  int result; // eax
  char v9; // r9
  bool v10; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v11; // [rsp+50h] [rbp+8h] BYREF

  v10 = a6;
  result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, bool, struct DirectUI::Element **))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             a3,
             a4,
             a5,
             v10,
             &v11);
  if ( result >= 0 )
  {
    v9 = *((_BYTE *)this + 608);
    if ( v9 )
      return CCollapsibleDeviceList::_AddTileToHost(this, v11, a2, v9);
    else
      return DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               *((_QWORD *)this + 1),
               a2,
               (__int64)v11);
  }
  return result;
}
