/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeFilterOperation(unsigned __int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  _WORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int NewCollection; // eax
  void **v12; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v13[272]; // [rsp+28h] [rbp-190h] BYREF
  volatile signed __int32 *v14; // [rsp+138h] [rbp-80h] BYREF
  _BYTE v15[48]; // [rsp+140h] [rbp-78h] BYREF

  v6 = -2147467259;
  if ( (*(_DWORD *)(a1 + 888) & 0x20000) == 0 )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v12,
      (__int64)"DefView_Filter");
    v12 = &FileExplorerTelemetry::DefView_Filter::`vftable';
    FileExplorerTelemetry::DefView_Filter::StartActivity((FileExplorerTelemetry::DefView_Filter *)&v12);
    if ( (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)a1) )
    {
      v7 = *(_WORD **)(a1 + 1176);
      if ( v7 )
      {
        if ( *v7 && *(_QWORD *)(a1 + 1224) )
        {
          v6 = CDefView::_SearchOnTextFilter((CDefView *)a1);
          if ( v6 < 0 )
          {
            LocalFree(*(HLOCAL *)(a1 + 1176));
            *(_QWORD *)(a1 + 1176) = 0LL;
            SafeRelease<IUpdatableItemSet>((IUnknown *)(a1 + 1224));
          }
          goto LABEL_17;
        }
      }
    }
    if ( CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) && (*(_QWORD *)(a1 + 1224) || *(_DWORD *)(a1 + 1212)) )
    {
      NewCollection = CDefView::_NavigateTextFilter((CDefView *)a1);
    }
    else
    {
      if ( (unsigned int)CDefView::_SearchTargetNavigatesToSearch((CDefView *)a1) )
      {
LABEL_17:
        CDefView::_FireFilterInvoked((CDefView *)a1, v8, v9);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v12, v6);
        v12 = &FileExplorerTelemetry::DefView_Filter::`vftable';
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
        wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v14);
        wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
        return (unsigned int)v6;
      }
      if ( (unsigned int)IItemFilter_HasFilter(*(struct IItemFilter **)(a1 + 1048), 2LL) )
      {
        AddAutoNavigatedTravelEntry((struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
      }
      CDefView::_PersistSingleSelection((CDefView *)a1);
      NewCollection = CDefView::_CreateNewCollection(a1, 0, a2, a3);
    }
    v6 = NewCollection;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
