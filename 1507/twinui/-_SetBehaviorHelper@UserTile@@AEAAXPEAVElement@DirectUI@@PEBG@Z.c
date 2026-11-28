/*
 * XREFs of ?_SetBehaviorHelper@UserTile@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180535650
 * Callers:
 *     ?_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18010A544 (-_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x180486DB0 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 */

void __fastcall UserTile::_SetBehaviorHelper(void **this, struct DirectUI::Element *a2, const unsigned __int16 *a3)
{
  struct IDuiBehavior *v6; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( BehaviorEngineHelper::CreateBehavior(this + 38, L"PVL", a3, 0LL, &v6) >= 0 )
      (*(void (__fastcall **)(struct DirectUI::Element *, struct IDuiBehavior *))(*(_QWORD *)a2 + 176LL))(a2, v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
}
