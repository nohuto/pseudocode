/*
 * XREFs of ?MoveDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InsertAt@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@_K@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemote@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RecalculateCopyOfAllDesktops@CVirtualDesktopCollection@@AEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopCollection::MoveDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2,
        unsigned __int64 a3)
{
  CVirtualDesktopCollection *v6; // rcx
  unsigned int v7; // ebx
  int DesktopIndex; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v17[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v18[56]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v21; // [rsp+A8h] [rbp+38h] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>>>(
    (__int64)v18,
    (volatile signed __int32 *)a2);
  v21 = 0;
  if ( (int)CVirtualDesktopCollection::IsRemote(
              v6,
              (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))a2,
              &v21) < 0
    || !v21 )
  {
    v17[0] = 0LL;
    DesktopIndex = CVirtualDesktopCollection::GetDesktopIndex(
                     this,
                     (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))a2,
                     v17);
    v7 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v9 = (unsigned int)DesktopIndex;
      v10 = 294LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        (const char *)v9);
      goto LABEL_22;
    }
    if ( a3 >= *((_QWORD *)this + 7) )
    {
      v7 = -2147024809;
      v9 = 2147942487LL;
      v10 = 297LL;
      goto LABEL_6;
    }
    v11 = v17[0];
    if ( v17[0] == a3 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        304LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        (const char *)0x8000FFFFLL);
      v12 = v19;
      v17[0] = v19;
      if ( v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 288));
      }
      tip2::details::shared_data<1,0,0>::begin_update(v12 + 8);
      *(_BYTE *)(v12 + 285) = 1;
      tip2::test_data_control<tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>>::~test_data_control<tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>>((volatile signed __int32 **)v17);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v19 + 8);
LABEL_21:
      v7 = 0;
      goto LABEL_22;
    }
    v17[0] = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v17[0]);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
    v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::RemoveAt(
            (__int64 *)this + 6,
            v11);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::_InsertAt<Microsoft::WRL::ComPtr<IVirtualDesktop> const &>(
              (_QWORD *)this + 6,
              (__int64 *)v17,
              a3);
      v7 = v13;
      if ( v13 >= 0 )
      {
        CVirtualDesktopCollection::RecalculateCopyOfAllDesktops(this);
        v15 = *((_QWORD *)this + 4);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64, CVirtualDesktopCollection *))(*(_QWORD *)v15 + 24LL))(v15, this);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
        goto LABEL_21;
      }
      v14 = 312LL;
    }
    else
    {
      v14 = 311LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    goto LABEL_22;
  }
  v7 = -2147024809;
LABEL_22:
  tip2::test_watcher<tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>>::~test_watcher<tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>>((__int64)v18);
  return v7;
}
