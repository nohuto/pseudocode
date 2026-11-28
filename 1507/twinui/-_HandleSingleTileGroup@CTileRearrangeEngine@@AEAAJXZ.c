/*
 * XREFs of ?_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FA7B0
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileView@@@?$ComPtr@UIGridRearrangeEngineHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F6284 (--$As@UITileView@@@-$ComPtr@UIGridRearrangeEngineHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandleSingleTileGroup(CTileRearrangeEngine *this)
{
  __int64 v1; // rdi
  int v3; // r15d
  __int64 v4; // rdi
  __int64 Tiles; // rax
  struct DirectUI::Element *AncestorElement; // rbx
  struct DirectUI::Element *v8; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]
  __int64 v18; // [rsp+78h] [rbp-8h]
  unsigned int v19; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+58h] BYREF

  v1 = *((_QWORD *)this + 28);
  v9 = 0;
  v14 = -1;
  v15 = -1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 1;
  v16 = 0;
  v17 = 1;
  v18 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(
         v1,
         *((unsigned int *)this + 64),
         0LL,
         &v9,
         0LL,
         0LL);
  if ( v3 >= 0 )
  {
    v4 = *((_QWORD *)this + 28);
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 368LL))(v4, v10, &v21) >= 0 && v21 == 1 )
    {
      v22 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IGridRearrangeEngineHost>::As<ITileView>((_QWORD *)this + 3, &v22) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 28) + 200LL))(
               *((_QWORD *)this + 28),
               v10,
               1LL,
               0LL,
               &v20) < 0
          || (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
               *((_QWORD *)this + 28),
               v20,
               1LL,
               &v19) < 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 28) + 200LL))(
                 *((_QWORD *)this + 28),
                 v10,
                 0LL,
                 0LL,
                 &v20) >= 0
            && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
                 *((_QWORD *)this + 28),
                 v20,
                 0LL,
                 &v19) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 144LL))(
              *((_QWORD *)this + 29),
              *((unsigned int *)this + 64),
              (char *)this + 496,
              v19,
              0,
              0,
              0LL,
              0LL);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, int, _DWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29)
                                                                                              + 144LL))(
            *((_QWORD *)this + 29),
            *((unsigned int *)this + 64),
            (char *)this + 496,
            v19,
            1,
            0,
            0LL,
            0LL);
        }
        Tiles = CTileRearrangeEngine::_GetTiles((__int64)this);
        if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    Tiles,
                    (__int64)&v19,
                    &v8) >= 0 )
        {
          AncestorElement = _FindAncestorElement(v8, CGridTower::s_pClassInfo);
          if ( AncestorElement )
          {
            CSafeElementPtr<CSubView>::Unassign((__int64)this + 480);
            *((_QWORD *)this + 61) = AncestorElement;
            if ( (int)DirectUI::Element::AddListener(AncestorElement, (CTileRearrangeEngine *)((char *)this + 480)) < 0 )
              *((_QWORD *)this + 61) = 0LL;
            *((_BYTE *)AncestorElement + 267) = 1;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  return (unsigned int)v3;
}
