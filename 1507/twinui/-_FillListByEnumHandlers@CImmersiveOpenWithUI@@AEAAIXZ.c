/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_qt @ 0x18012F2BC (Template_qt.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_e537e78c4258d65222aeb6c146de7b05_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e537e78c4258d65222aeb6c146de7b05_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802710F8 (--$s_EnumAdaptor@V_lambda_e537e78c4258d65222aeb6c146de7b05_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18027143C (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1802717D4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1802744EC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802754C4 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275B74 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180275F08 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x1802CDAA8 (-DeleteItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(__int64 this)
{
  __int64 v1; // rsi
  ASSOC_FILTER v2; // ebx
  unsigned int v3; // r14d
  HRESULT v4; // eax
  IEnumAssocHandlers *v5; // rdi
  void *v6; // rax
  __int64 v7; // rdx
  IEnumAssocHandlers *v8; // rbx
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+50h] [rbp+20h] BYREF
  struct DirectUI::Element *v14; // [rsp+58h] [rbp+28h] BYREF

  v1 = this;
  if ( !*(_BYTE *)(this + 417) || (*(_BYTE *)(this + 408) & 1) != 0 )
    v2 = ASSOC_FILTER_NONE;
  else
    v2 = 0x2000;
  v3 = 0;
  if ( !*(_BYTE *)(this + 424) )
  {
    ppEnumHandler = 0LL;
    if ( (*(_BYTE *)(this + 408) & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v4 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *(_QWORD *)(v1 + 272),
             (unsigned int)v2,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v4 = SHAssocEnumHandlers(*(PCWSTR *)(v1 + 272), v2, &ppEnumHandler);
    }
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v5 = ppEnumHandler;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, struct DirectUI::Element **))v5->lpVtbl->Next)(
               v5,
               1LL,
               &v14) )
        {
          break;
        }
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)v1, (__int64 *)&v14) >= 0 )
          ++v3;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
  }
  if ( !(*(_DWORD *)(v1 + 296) + *(_DWORD *)(v1 + 304) + *(_DWORD *)(v1 + 300)) )
  {
    if ( *(_BYTE *)(v1 + 423) )
      goto LABEL_20;
    *(_BYTE *)(v1 + 420) = 1;
    *(_DWORD *)(v1 + 428) |= 0x40u;
  }
  if ( !*(_BYTE *)(v1 + 423) )
  {
LABEL_21:
    *(_DWORD *)(v1 + 428) |= 0x80u;
    goto LABEL_22;
  }
LABEL_20:
  if ( (*(_BYTE *)(v1 + 428) & 0x20) != 0 )
    goto LABEL_21;
LABEL_22:
  if ( *(char *)(v1 + 428) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler((CImmersiveOpenWithUI *)v1) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile((HSTRING *)v1, &v14) < 0 )
      goto LABEL_37;
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v8 = (IEnumAssocHandlers *)CImmersiveOpenWithUI::ElementData::ElementData(
                                   (__int64)v6,
                                   *(_QWORD *)(v1 + 1496),
                                   0LL,
                                   16);
      ppEnumHandler = v8;
    }
    else
    {
      v8 = 0LL;
      ppEnumHandler = 0LL;
    }
    if ( v8 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  v1 + 320,
                  v7,
                  &v14,
                  &ppEnumHandler) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*(DirectUI::Element **)(v1 + 152), v14) >= 0 )
        {
          ++*(_DWORD *)(v1 + 304);
          ++v3;
          goto LABEL_37;
        }
        CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          v1 + 320,
          &v14);
      }
      v8 = ppEnumHandler;
    }
    DirectUI::Element::Destroy(v14, 0);
    if ( v8 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'((CImmersiveOpenWithUI::ElementData *)v8);
  }
  *(_DWORD *)(v1 + 428) &= 0xFFFFFF5F;
LABEL_37:
  if ( *(_DWORD *)(v1 + 308) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v1 + 160),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *(_DWORD *)(v1 + 304) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v1 + 152),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (*(_BYTE *)(v1 + 428) & 1) != 0 )
  {
    v9 = 1;
    if ( *(_QWORD *)(v1 + 336) )
    {
      v10 = 0LL;
      do
      {
        if ( (unsigned int)v10 >= *(_DWORD *)(v1 + 324) )
          break;
        v11 = *(_QWORD *)(v1 + 336);
        this = 3 * v10;
        if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
          v9 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e537e78c4258d65222aeb6c146de7b05_>(
                 (__int64)&ppEnumHandler,
                 (DirectUI::Element **)(v11 + 8 + 24 * v10));
        v10 = (unsigned int)(v10 + 1);
      }
      while ( v9 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    LOBYTE(this) = *(_QWORD *)(v1 + 384) != 0LL;
    Template_qt(
      this,
      &ImmersiveOpenWithUI_Mode,
      *(_DWORD *)(v1 + 296) + *(_DWORD *)(v1 + 304) + *(_DWORD *)(v1 + 300),
      (unsigned __int8)this);
  }
  return v3;
}
