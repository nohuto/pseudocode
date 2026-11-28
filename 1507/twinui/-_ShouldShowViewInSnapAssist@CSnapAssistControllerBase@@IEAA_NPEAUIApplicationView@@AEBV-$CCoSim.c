/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18049EDC8
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18049E734 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180061A20 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180242314 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1802425E4 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCSnappedWindowFinder@@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18049D5A8 (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x18049EB78 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        ApplicationViewHelpers *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v4; // si
  __int64 v7; // rdi
  char v9; // r15
  int v10; // eax
  struct IApplicationView *v11; // rdx
  struct IApplicationView *v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  int v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  ApplicationViewHelpers *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int v23; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  v4 = 0;
  v23 = 0;
  v7 = *((_QWORD *)this + 9);
  v18 = 0LL;
  v9 = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18, (volatile int *)a2);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v18);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_22;
  }
  if ( ApplicationViewHelpers::CanResizeView((int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2, v11) )
  {
    if ( ApplicationViewHelpers::CanMaximizeView(
           (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           v12) )
    {
      v20 = 0LL;
      v9 = 3;
      v19 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
                  v24,
                  &v19,
                  v13,
                  &v21) < 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, ApplicationViewHelpers *, int *))(*(_QWORD *)v18 + 24LL))(
                v18,
                a2,
                &v23);
        if ( v14 < 0 )
        {
          v15 = 303LL;
LABEL_11:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_18;
        }
        if ( v23 )
        {
          v14 = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v17);
          if ( v14 >= 0 )
          {
            if ( v17
              && (!CSnapAssistControllerBase::_IsTabletMode(this)
               || !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v12))
              && (!a4
               || !(*(unsigned int (__fastcall **)(__int64, ApplicationViewHelpers *))(*(_QWORD *)a4 + 168LL))(a4, a2)) )
            {
              v4 = 1;
            }
            goto LABEL_18;
          }
          v15 = 304LL;
          goto LABEL_11;
        }
      }
    }
  }
LABEL_18:
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_22:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18, (volatile int *)v12);
  return v4;
}
