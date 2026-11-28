/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E820
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::QueryService(
        const unsigned __int16 **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  __int64 v6; // rax
  CShellExecute *v8; // rbp
  HRESULT v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  SID **v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  bool v22; // zf
  HRESULT Instance; // eax
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-50h] BYREF

  *ppvOut = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  v8 = (CShellExecute *)this;
  v9 = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v6 )
  {
    if ( this[12] )
      goto LABEL_30;
    v22 = *((_DWORD *)this + 47) == 0;
    goto LABEL_42;
  }
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v10 )
  {
    if ( this[15] )
      goto LABEL_37;
    goto LABEL_30;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v11 )
    goto LABEL_61;
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v12 )
  {
LABEL_61:
    if ( this[16] )
    {
      Instance = CoCreateInstance(
                   &CLSID_ShellWindows,
                   0LL,
                   5u,
                   &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5,
                   (LPVOID *)SecuritySet);
      v9 = Instance;
      if ( Instance >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               *((_QWORD *)v8 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &v25);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v25 + 24LL))(
                 v25,
                 guidService,
                 riid,
                 ppvOut);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
LABEL_38:
      if ( v9 != -2147467263 )
        return (unsigned int)v9;
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v13 )
  {
    v22 = ((_DWORD)this[22] & 0x100100) == 0;
LABEL_42:
    if ( v22 )
      goto LABEL_37;
    goto LABEL_30;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v14 )
  {
    if ( ((_DWORD)this[22] & 0x8000) != 0 )
      goto LABEL_37;
    v22 = ((_DWORD)this[22] & 0x400) == 0;
    goto LABEL_42;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v15 )
    goto LABEL_37;
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( v16 )
  {
    v17 = 0;
    v18 = &off_180639F98;
    while ( 1 )
    {
      v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v18)->Revision;
      if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v18)->Revision )
        v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v18)->SubAuthority;
      if ( !v19 )
        break;
      ++v17;
      v18 += 2;
      if ( (unsigned __int64)v17 >= 3 )
        goto LABEL_30;
    }
    if ( (*((_DWORD *)&unk_180639F90 + 4 * v17) & *((_DWORD *)v8 + 44)) != 0 )
      goto LABEL_36;
  }
  else if ( ((_DWORD)this[22] & 0x10003) == 1 && IsFileExtension(this[13]) )
  {
LABEL_36:
    this = (const unsigned __int16 **)v8;
LABEL_37:
    v9 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
    goto LABEL_38;
  }
LABEL_30:
  v20 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_DefFolderMenu.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_DefFolderMenu.Revision )
    v20 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_DefFolderMenu.SubAuthority;
  if ( v20 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
  return (unsigned int)v9;
}
