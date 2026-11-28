/*
 * XREFs of ?QueryService@CViewFramework@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18027B170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CViewFramework::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rdi

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserSettings.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserSettings.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserSettings.Data4;
  if ( !v4 )
    goto LABEL_22;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IListControlProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IListControlProvider.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IListControlProvider.Data4;
  if ( !v5 )
    goto LABEL_22;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v6 )
    goto LABEL_22;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SImmersiveLauncherViewFramework.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SImmersiveLauncherViewFramework.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SImmersiveLauncherViewFramework.SubAuthority;
  if ( !v7 )
    goto LABEL_22;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
  if ( v8 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SImmersiveLauncherGrid.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SImmersiveLauncherGrid.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SImmersiveLauncherGrid.SubAuthority;
    if ( v9 || !this[10] )
      return IUnknown_QueryService(*(this - 1), a2, a3, a4);
    v10 = (char *)this[10];
  }
  else
  {
LABEL_22:
    v10 = (char *)(this - 3);
  }
  return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10)(v10, a3, a4);
}
