/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFA64 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804CDC38 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804CE404 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CED28 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x1804CFF74 (-_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ShowUnindexableLocationDialog @ 0x1804D67DC (ShowUnindexableLocationDialog.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D7BE8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D7C3C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x1804D87FC (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 *     IsNetworkItem @ 0x1804F9A98 (IsNetworkItem.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleAddLocationHelper(
        CManageLibraryLocationBase *this,
        struct IShellItem *a2)
{
  int v2; // r15d
  unsigned int v5; // r14d
  HWND v6; // rax
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  CManageLibraryTaskBase *v9; // r13
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  HWND v16; // rax
  __int64 v17; // rax
  BOOL v19[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)this + 36) & 1) == 0 || !(unsigned int)IsNetworkItem(a2) )
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    if ( (int)CCheckLocationIndexedTask::s_CreateInstance(v6, a2, v7, v8, (struct CCheckLocationIndexedTask **)v19) >= 0 )
    {
      v9 = *(CManageLibraryTaskBase **)v19;
      v10 = CManageLibraryTaskBase::RunTask(*(CManageLibraryTaskBase **)v19);
      if ( v10 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v10 == 1 )
      {
        v11 = *((_DWORD *)v9 + 12);
        v12 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        if ( (unsigned int)ShowUnindexableLocationDialog(v12, v13, a2, v11) == 1 )
          v2 = 1;
      }
      CManageLibraryTaskBase::Release(v9);
    }
  }
  if ( !v2 )
  {
    v14 = CManageLibraryLocationBase::_AddItemToView(this, a2);
    v5 = v14;
    if ( v14 == 1 )
    {
      if ( (int)LoadCustomMessageForItem(v15, a2, 0LL, 34689LL) >= 0 )
      {
        v16 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        ShellMessageBoxW(g_hinst, v16, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    else if ( v14 >= 0 )
    {
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 0LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 0, 0);
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 1LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 1u, 0);
      if ( *((_DWORD *)this + 78) < 0x20u )
        *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 78))++ + 14) = GetLocationType((__int64)a2);
      v17 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *))(v17 + 48))(this);
    }
  }
  return v5;
}
