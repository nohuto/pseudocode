/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FA30 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHHandleUpdateImage @ 0x180155B50 (SHHandleUpdateImage.c)
 *     SHChangeMenuWasSentByMe @ 0x1804E9E3C (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18053DB3C (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18053F9D4 (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x180540E04 (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180540E64 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180540FEC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl2)
{
  unsigned int v6; // ebp
  ITEMIDLIST *v7; // rcx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  const struct _ITEMIDLIST_RELATIVE *v17; // rdi
  const struct _ITEMIDLIST_RELATIVE *v18; // rax
  const struct _ITEMIDLIST_RELATIVE *v19; // rdi
  LPITEMIDLIST ID; // r14
  LPITEMIDLIST v21; // r15
  BOOL IsChildID; // ebx
  BOOL v23; // eax
  bool v24; // zf
  __int64 v25; // rax
  int updated; // ebx
  __int64 v27; // rbx
  LPITEMIDLIST v28; // rdi
  HWND v29; // rcx

  v6 = 0;
  v7 = (ITEMIDLIST *)*((_QWORD *)this + 25);
  if ( !v7 && a3 != 4096 || !*((_QWORD *)this + 34) )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
      goto LABEL_19;
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 2;
        if ( !v11 )
          goto LABEL_15;
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( !v13 )
            goto LABEL_15;
          v14 = v13 - 16;
          if ( v14 )
          {
            v15 = v14 - 32;
            if ( v15 )
            {
              if ( v15 == 64 )
              {
LABEL_15:
                v16 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v7, a4, 0);
                v17 = v16;
                if ( !v16 || !(unsigned int)ILIsChild(v16) )
                  return v6;
                (*(void (__fastcall **)(CSFToolbar *, const struct _ITEMIDLIST_RELATIVE *, _QWORD))(*(_QWORD *)this
                                                                                                  + 224LL))(
                  this,
                  v17,
                  0LL);
                goto LABEL_18;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_53;
        }
      }
LABEL_19:
      v18 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v7, a4, 0);
      v19 = v18;
      if ( !v18 || !(unsigned int)ILIsChild(v18) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, const struct _ITEMIDLIST_RELATIVE *, __int64, _QWORD))(*(_QWORD *)this
                                                                                                 + 216LL))(
        this,
        v19,
        2LL,
        0LL);
      goto LABEL_18;
    }
LABEL_39:
    ID = ILFindLastID((LPCITEMIDLIST)a4);
    v21 = ILFindLastID(pidl2);
    IsChildID = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4);
    v23 = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, pidl2);
    if ( IsChildID )
    {
      v24 = !v23;
      v25 = *(_QWORD *)this;
      if ( v24 )
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v25 + 224))(this, ID, 0LL);
      else
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v25 + 232))(this, ID, v21);
    }
    else
    {
      if ( !v23 )
        return (unsigned int)-2147467259;
      (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64, _QWORD))(*(_QWORD *)this + 216LL))(
        this,
        v21,
        2LL,
        0LL);
    }
LABEL_18:
    CSFToolbar::_RememberOrder(this);
LABEL_57:
    v29 = (HWND)*((_QWORD *)this + 28);
    if ( v29 )
      SendMessageW(v29, 0xC8u, 0LL, 0LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
    return v6;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_53:
      if ( !ILIsEqual(v7, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_38;
    }
    if ( a3 != 0x2000 )
    {
      switch ( a3 )
      {
        case 0x8000:
          if ( a4 )
          {
            updated = *(_DWORD *)((char *)a4 + 2);
            IEInvalidateImageList(v7, 4096LL);
            if ( pidl2 )
            {
              updated = SHHandleUpdateImage(pidl2);
              if ( updated == -1 )
                return v6;
            }
            if ( updated == -1 || (unsigned int)TBHasImage(*((HWND *)this + 29), updated) )
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 328LL))(
                this,
                (*((_DWORD *)this + 90) >> 27) & 3,
                1LL);
              if ( (*((_DWORD *)this + 90) & 0x4000000) != 0 )
                CSFToolbar::_RefreshIcons(this);
              else
                CSFToolbar::_Refresh(this);
            }
            goto LABEL_57;
          }
          break;
        case 0x20000:
          goto LABEL_39;
        case 0x4000000:
          if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual(v7, pidl2) )
            return v6;
          if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
            return v6;
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
          if ( (*((_BYTE *)this + 360) & 2) == 0 )
            return v6;
LABEL_38:
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
          return v6;
        case 0x8000000:
          IEInvalidateImageList(v7, 4096LL);
          break;
        default:
          return (unsigned int)-2147467259;
      }
      CSFToolbar::_Refresh(this);
      return v6;
    }
  }
  if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4) )
  {
    v27 = *(_QWORD *)this;
    v28 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(v27 + 240))(this, v28);
    goto LABEL_57;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 25), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v6;
}
