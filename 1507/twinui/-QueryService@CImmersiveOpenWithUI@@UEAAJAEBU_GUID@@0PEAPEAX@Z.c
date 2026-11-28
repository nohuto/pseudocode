/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180273690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  *a4 = 0LL;
  if ( *((_QWORD *)this + 24) )
  {
    v4 = *(_QWORD *)&IID_IExecuteCommandHost.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IExecuteCommandHost.Data1 == *(_QWORD *)&a2->Data1 )
      v4 = *(_QWORD *)IID_IExecuteCommandHost.Data4 - *(_QWORD *)a2->Data4;
    if ( !v4 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 24);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 25) )
  {
    v6 = *(_QWORD *)&IID_IFolderView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IFolderView.Data1 == *(_QWORD *)&a2->Data1 )
      v6 = *(_QWORD *)IID_IFolderView.Data4 - *(_QWORD *)a2->Data4;
    if ( !v6 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 25);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 26) )
  {
    v7 = *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 26);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 27) )
  {
    v8 = *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision == *(_QWORD *)&a2->Data1 )
      v8 = *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 27);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 28) )
  {
    v9 = *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 28);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 185) )
  {
    v10 = *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 == *(_QWORD *)&a2->Data1 )
      v10 = *(_QWORD *)IID_ILocalCopyDownloadSettings.Data4 - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 185);
      return (**v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 23) )
  {
    v11 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
      v11 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
    if ( !v11 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 23);
      return (**v5)(v5, a3, a4);
    }
  }
  return IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
}
