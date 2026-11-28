/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x18027F8FC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x180283114 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, struct _GUID *a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  int v8; // eax
  int v9; // esi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  struct IFolderTypeDescription *v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 104);
  if ( v4 )
  {
    v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v4 + 24LL);
    if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x3Fu, 0LL, a4);
    else
      v8 = v7(*((IUnknown ***)this + 104), 63u, 0LL, a4);
    v9 = v8;
  }
  else
  {
    v9 = -2147467263;
  }
  if ( v9 < 0 && (int)CDefView::_GetFolderTypeDescription(this, &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v12 + 88LL))(v12, &pv);
    if ( v9 >= 0 )
    {
      v9 = StringCchCopyW((char *)a4[32].Data4, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
