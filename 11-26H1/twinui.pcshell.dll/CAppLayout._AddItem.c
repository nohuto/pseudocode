/*
 * XREFs of ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 *     ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@0@Z
 * Callees:
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutFinders@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutFinders@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayoutItem@@@Z
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CAppLayout::_AddItem(__int64 *a1, _QWORD *a2, int a3, struct IUnknown *a4)
{
  struct IAppLayoutItem *v4; // rbx
  int BufferItem; // edi
  unsigned __int64 v9; // rax
  _QWORD *v10; // r14
  struct IUnknown *v11; // r8
  struct IUnknown *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IAppLayoutItem *v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)(a3 - 2) > 1 )
  {
    goto LABEL_8;
  }
  v15 = 0LL;
  if ( a4 )
  {
    v16 = 0LL;
    v13 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    v10 = a1 + 13;
    BufferItem = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutFinders::CAppLayoutItemFinderByView>(
                   a1 + 13,
                   &v13,
                   v11,
                   &v15);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( BufferItem >= 0 )
    {
      v9 = v15;
      goto LABEL_7;
    }
  }
  else
  {
    v17 = 0;
    BufferItem = CAppLayout::_FindBufferItem((CAppLayout *)a1, 0LL, &v17);
    if ( BufferItem >= 0 )
    {
      v9 = v17;
      v10 = a1 + 13;
LABEL_7:
      Microsoft::WRL::ComPtr<IAppLayoutItem>::operator=((__int64 *)&v14, *(_QWORD *)(*v10 + 8 * v9));
      v4 = v14;
LABEL_8:
      BufferItem = CAppLayout::_AddItemHelper(a1, a2, a3, v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)BufferItem;
}
