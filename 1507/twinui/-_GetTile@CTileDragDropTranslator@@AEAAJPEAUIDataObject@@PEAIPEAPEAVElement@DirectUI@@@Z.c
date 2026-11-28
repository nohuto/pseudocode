/*
 * XREFs of ?_GetTile@CTileDragDropTranslator@@AEAAJPEAUIDataObject@@PEAIPEAPEAVElement@DirectUI@@@Z @ 0x1802B01A0
 * Callers:
 *     ?DragEnter@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFA40 (-DragEnter@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppsFolderItemState2@@@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppsFolderItemState2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AF7E4 (--$As@UIAppsFolderItemState2@@@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CTileDragDropTranslator::_GetTile(
        CTileDragDropTranslator *this,
        struct IDataObject *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int Item; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  volatile int *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  _WORD *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v21 = -1;
  v15 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Item = SHGetItemFromDataObject(a2, DOGIF_DEFAULT, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( Item >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v14 = 0LL;
    Item = Microsoft::WRL::ComPtr<IAppsFolderItemState>::As<IAppsFolderItemState2>((_QWORD *)this + 6, &v14);
    if ( Item >= 0 )
    {
      v9 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      Item = (*(__int64 (__fastcall **)(__int64, void *, _WORD **))(*(_QWORD *)v9 + 24LL))(v9, ppv, &v18);
      if ( Item >= 0 )
      {
        if ( !v18 || !*v18 )
          Item = -2147467259;
        if ( Item >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
                   *((_QWORD *)this + 4),
                   &GUID_ff9610e9_e75e_4e99_9894_01d361c9176e,
                   &v13);
          if ( Item >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 72LL))(v13, &v16);
            v10 = *((_QWORD *)this + 3);
            v17 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _WORD *, unsigned int *))(*(_QWORD *)v10 + 392LL))(v10, v18, &v21) < 0
              || (Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                           v16,
                           (__int64)&v21,
                           &v15),
                  Item < 0) )
            {
              Item = (*(__int64 (__fastcall **)(_QWORD, void *, _WORD *, unsigned int *))(**((_QWORD **)this + 3) + 368LL))(
                       *((_QWORD *)this + 3),
                       ppv,
                       v18,
                       &v21);
              if ( Item >= 0 )
              {
                Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                         v16,
                         (__int64)&v21,
                         &v15);
                if ( Item >= 0 )
                  *((_BYTE *)this + 100) = 1;
              }
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease(&v17, v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    if ( Item >= 0 )
    {
      *a3 = v21;
      *a4 = v15;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Item;
}
