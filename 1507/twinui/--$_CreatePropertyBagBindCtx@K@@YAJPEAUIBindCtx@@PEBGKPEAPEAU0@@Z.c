/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802C52E8
 * Callers:
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18037246C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180280F9C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned long>(__int64 a1, void *a2, DWORD a3, LPBC *a4)
{
  HRESULT BindCtx; // esi
  int v7; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  ppv = a2;
  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v7 = 0;
    if ( (int)GetObjectFromBindCtx(0LL, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      v7 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHCONTF", a3);
    if ( BindCtx >= 0 && v7 )
      BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, void *))(*a4)->RegisterObjectParam)(
                  *a4,
                  L"SHBindCtxPropertyBag",
                  ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_8:
      ((void (__fastcall *)(LPBC))(*a4)->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
