/*
 * XREFs of ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801F0C2C
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x1801EE680 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x1801EEED4 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801F0968 (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1801F0DE4 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadComplete(struct IAutoplayHandler **this)
{
  HRESULT v2; // ebx
  struct IAutoplayHandler *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  struct IAutoplayHandler *v10; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 24LL))(ppv, this[52]) < 0 )
    {
      v2 = AutoPlayTile::_OnDownloadError((AutoPlayTile *)this, 9919);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandler *))(*(_QWORD *)ppv + 128LL))(ppv, this[51]);
      if ( v2 >= 0 )
      {
        v3 = (struct IAutoplayHandler *)ppv;
        if ( this[47] != ppv )
        {
          v10 = (struct IAutoplayHandler *)ppv;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
          v10 = this[47];
          this[47] = v3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        v2 = AutoPlayTile::_Init((AutoPlayTile *)this, this[47], 0LL);
        if ( v2 >= 0 )
        {
          *((_DWORD *)this + 96) = 0;
          if ( *((_DWORD *)this + 97) )
          {
            CAutoPlayHandlerChooser::SelectTile(this[50], (struct AutoPlayTile *)this);
          }
          else
          {
            *((_DWORD *)this[50] + 38) = 1;
            v4 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v6 = StrToID(L"eProvider");
            v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
            if ( v7 )
              DirectUI::Element::SetLayoutPos(v7, 1);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
