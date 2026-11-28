/*
 * XREFs of ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180417EF0
 * Callers:
 *     ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18042BF50 (-QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CContactPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18043ED80 (-QueryService@CContactPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CreateDefaultTaskScheduler @ 0x18052204C (CreateDefaultTaskScheduler.c)
 */

__int64 __fastcall CPickerController::QueryService(
        CPickerController *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int DefaultTaskScheduler; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  const GUID *v24; // rcx
  _QWORD *v25; // r9
  _QWORD *v26; // r9
  __int64 v27; // rax
  char **v28; // rdi
  char *v29; // rdi

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  DefaultTaskScheduler = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  if ( !v6 )
    goto LABEL_61;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v8 )
    goto LABEL_61;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
  if ( !v9 )
    goto LABEL_61;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IListControlProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IListControlProvider.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IListControlProvider.Data4;
  if ( !v10 )
    goto LABEL_61;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_EnumerationErrorSink.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_EnumerationErrorSink.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_EnumerationErrorSink.SubAuthority;
  if ( !v11 )
    goto LABEL_61;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_NavigationErrorSink.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_NavigationErrorSink.Revision )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_NavigationErrorSink.SubAuthority;
  if ( !v12 )
    goto LABEL_61;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_AppInstanceViewCache.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_AppInstanceViewCache.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_AppInstanceViewCache.SubAuthority;
  if ( !v13 )
    goto LABEL_61;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserSettings.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserSettings.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserSettings.Data4;
  if ( !v14 )
    goto LABEL_61;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveHWNDProvider.SubAuthority;
  if ( !v15 )
    goto LABEL_61;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPickerInternal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPickerInternal.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPickerInternal.Data4;
  if ( !v16 )
    goto LABEL_61;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_EnumerationOptions.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_EnumerationOptions.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_EnumerationOptions.SubAuthority;
  if ( !v17 )
    goto LABEL_61;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TopLevelInputHandler.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TopLevelInputHandler.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TopLevelInputHandler.SubAuthority;
  if ( !v18 )
    goto LABEL_61;
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IApplicationHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IApplicationHost.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IApplicationHost.Data4;
  if ( !v19 )
    goto LABEL_61;
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISortHintProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISortHintProvider.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISortHintProvider.Data4;
  if ( !v20 )
    goto LABEL_61;
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data4;
  if ( !v21 )
  {
LABEL_61:
    v29 = (char *)this - 24;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v29)(v29, a3, a4);
  }
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1 )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserTrackEventsCallback.Data4;
  if ( !v22 )
  {
    v23 = *((_QWORD *)this + 98);
    if ( v23 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v25 = v23;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
        return 0;
      }
      else if ( InlineIsEqualGUID(v24, &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337) )
      {
        *v26 = v23;
        DefaultTaskScheduler = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return DefaultTaskScheduler;
  }
  v27 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
    v27 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
  if ( !v27 )
  {
    v28 = (char **)((char *)this + 864);
    if ( *((_QWORD *)this + 108)
      || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 108),
          DefaultTaskScheduler = CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v28),
          *v28) )
    {
      v29 = *v28;
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v29)(v29, a3, a4);
    }
  }
  return DefaultTaskScheduler;
}
