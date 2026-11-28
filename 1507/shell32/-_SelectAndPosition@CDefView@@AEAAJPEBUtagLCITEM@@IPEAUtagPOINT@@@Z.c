/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18011EF6C
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x18027B320 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18028754C (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x1801E58A4 (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18027FB40 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1802859D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x180285BF8 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        int a3,
        struct tagPOINT *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r15d
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ecx
  LONG y; // eax
  __int64 v15; // rdi
  unsigned int v16; // r13d
  unsigned int v17; // r12d
  unsigned int v18; // r12d
  BOOL FolderFlags; // eax
  HWND Focus; // rax
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h]
  int v23[2]; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h] BYREF
  int v25[4]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *((_QWORD *)this + 151);
  v5 = 0;
  if ( !v4 )
    return (unsigned int)-2147467259;
  if ( !a2 )
  {
    if ( a3 == 4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 248LL))(v4, 0LL);
    else
      return (unsigned int)-2147024809;
    return v5;
  }
  *(_OWORD *)v25 = *(_OWORD *)a2;
  if ( a4 )
  {
    if ( (a3 & 0x20) != 0 )
      (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v4 + 112LL))(
        v4,
        0LL,
        a4,
        2LL,
        a4);
    v10 = *((_QWORD *)this + 151);
    v24 = 0;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 232LL))(v10, 0LL, &v24);
    if ( (a3 & 0x20000000) == 0
      && (unsigned int)CDefView::_IsInsertMarkView(this)
      && (unsigned int)v24 > 1
      && v25[2] != -1 )
    {
      v11 = *((_QWORD *)this + 151);
      v22 = -1;
      v21 = 0LL;
      (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v11 + 136LL))(v11, a4, &v21);
      if ( v22 != v25[2] && v22 >= 0 && v22 <= v24 )
      {
        v12 = CDefView::_MoveItems(this, v22, &v25[2], 1, v23);
        v13 = v25[2];
        if ( v12 >= 0 )
          v13 = v23[0];
        v25[2] = v13;
      }
      SafeRelease<IShellFolder3>(&v21);
    }
    v23[0] = a4->x;
    y = a4->y;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_27;
    v23[0] = *((_DWORD *)this + 170);
    y = *((_DWORD *)this + 171);
  }
  v15 = *((_QWORD *)this + 151);
  v23[1] = y;
  (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v15 + 208LL))(v15, v25, v23);
LABEL_27:
  if ( a3 >= 0 )
  {
    v16 = 1;
    v17 = a3 & 1;
    if ( (a3 & 0x10) != 0 )
    {
      v17 |= 2u;
      v16 = 3;
    }
    if ( (a3 & 4) != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 151) + 248LL))(*((_QWORD *)this + 151), 0LL);
    (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 151) + 168LL))(
      *((_QWORD *)this + 151),
      v25,
      v16,
      v17);
  }
  v18 = 8;
  if ( (a3 & 8) != 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 151) + 192LL))(*((_QWORD *)this + 151), v25);
  if ( (a3 & 0x40000010) == 0x10 )
    CDefView::_ViewWindowSetFocus(this);
  if ( (a3 & 0x40) != 0 )
    (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 151) + 168LL))(
      *((_QWORD *)this + 151),
      v25,
      4LL);
  if ( (a3 & 0x401) == 0x401 )
    (*(void (__fastcall **)(_QWORD, int *, __int64, __int64))(**((_QWORD **)this + 151) + 168LL))(
      *((_QWORD *)this + 151),
      v25,
      32LL,
      32LL);
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 162));
  if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
  {
    if ( (a3 & 0x100) == 0 )
    {
      v18 = 0;
      if ( (a3 & 0x200) != 0 && (FolderFlags & 0x4000000) != 0 )
        v18 = 16;
    }
    (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 151) + 168LL))(
      *((_QWORD *)this + 151),
      v25,
      24LL,
      v18);
  }
  if ( (a3 & 3) == 3 )
  {
    if ( *((_QWORD *)this + 79) )
    {
      Focus = GetFocus();
      if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 79), Focus) )
        CDefView::_ViewWindowSetFocus(this);
    }
    (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 151) + 184LL))(
      *((_QWORD *)this + 151),
      v25,
      0LL);
  }
  return v5;
}
