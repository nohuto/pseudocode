/*
 * XREFs of ?OnTileUpdatedWithinGroup@CTileView@@UEAAJ_K@Z @ 0x1802D0180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7B30 (-QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTileView::OnTileUpdatedWithinGroup(CTileView *this, unsigned __int64 a2)
{
  int v2; // esi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CGridGroup *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( *((char *)this + 200) < 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CTileView *))(*(_QWORD *)this + 352LL))(this) )
    {
      v2 = CTileView::_EnsureGroup((CTileView *)((char *)this - 8), a2, &v7);
      if ( v2 >= 0 )
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
        v2 = CGridGroup::QueryInterface(v7, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, &v6);
        if ( v2 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 64LL))(v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      }
    }
  }
  return (unsigned int)v2;
}
