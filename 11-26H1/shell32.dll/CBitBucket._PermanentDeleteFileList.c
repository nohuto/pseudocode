/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName@@@details@wil@@QEAA_NXZ
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r14
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  const struct _GUID *v11; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-69h] BYREF
  void *v13; // [rsp+28h] [rbp-61h] BYREF
  _DWORD v14[5]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v15; // [rsp+44h] [rbp-45h]
  int v16; // [rsp+5Ch] [rbp-2Dh]
  void *ppv[8]; // [rsp+60h] [rbp-29h] BYREF
  int v18; // [rsp+A0h] [rbp+17h] BYREF
  int v19; // [rsp+A4h] [rbp+1Bh] BYREF
  __int64 v20; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  pszPath = 0LL;
  LODWORD(v13) = 0;
  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, (unsigned int *)&v13) < 0 )
  {
    return;
  }
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v18 = 1;
  v19 = 0;
  memset_0(v14, 0, 0x68uLL);
  v14[0] = 104;
  v14[3] = 5;
  v16 = (int)v13;
  v15 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
  ppv[5] = a2;
  if ( (_DWORD)v13 == 1 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName>::GetImpl'::`2'::impl)
      || (unsigned int)SHWindowsPolicy((__int64)&POLID_EnableShellShortcutIconRemotePath) )
    {
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
      {
        v15 = STCONFIRM_PERMANENTDELETE_STREAM;
        LODWORD(v13) = 0;
        (*(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 541065216LL, &v13);
        if ( ((unsigned int)v13 & 0x20400000) == 0x20000000 )
        {
          v15 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
      }
      goto LABEL_16;
    }
    v20 = 0LL;
    v8 = STORAGE_SHCreateShellItemArrayFromDataObject(
           (__int64)a3,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (__int64)&v20);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v20 + 64LL))(v20, 0LL, ppv);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        v15 = STCONFIRM_PERMANENTDELETE_STREAM;
        LODWORD(v13) = 0;
        (*(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 541065216LL, &v13);
        if ( ((unsigned int)v13 & 0x20400000) == 0x20000000 )
        {
          v15 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
        goto LABEL_12;
      }
      v10 = 1560LL;
    }
    else
    {
      v10 = 1558LL;
    }
    wil::details::in1diag3::_Log_Hr(v9, v10, (__int64)"shell\\shell32\\bbckfldr.cpp", (const char *)(unsigned int)v8);
LABEL_12:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  }
LABEL_16:
  if ( (int)STORAGE_SHConfirmOperation((__int64)v14, (__int64)&v18, (__int64)&v19) >= 0
    && (!v18 || (unsigned int)(v18 - 2) <= 1) )
  {
    v13 = 0LL;
    if ( (int)SHCreateFileOperation(a2, 0x4000110u, v11, &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             v13) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 168LL))(v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)ppv);
  SetCursor(v7);
  LocalFree((HLOCAL)pszPath);
}
