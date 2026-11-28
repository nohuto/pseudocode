/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574540
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574040 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHChangeMenuWasSentByMe @ 0x18053B080 (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x180572668 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180573FE0 (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057530C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180575358 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl2)
{
  ITEMIDLIST *v7; // rcx
  unsigned int v8; // ebx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  const struct _ITEMIDLIST_RELATIVE *v16; // rcx
  ITEMIDLIST *v17; // rcx
  __int64 v18; // rax
  LPITEMIDLIST v19; // rdx
  CSFToolbar *v20; // rcx
  const struct _ITEMIDLIST_RELATIVE *v21; // rcx
  ITEMIDLIST *v22; // rcx
  LPITEMIDLIST v23; // rdx
  LPITEMIDLIST ID; // rbp
  LPITEMIDLIST v25; // r14
  BOOL IsChildID; // ebx
  BOOL v27; // ecx
  bool v28; // zf
  int updated; // esi
  LPITEMIDLIST v30; // rax
  HWND v31; // rcx

  v7 = (ITEMIDLIST *)*((_QWORD *)this + 26);
  if ( !v7 && a3 != 4096 || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  v8 = 0;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
    {
LABEL_20:
      v21 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v7, (LPCITEMIDLIST)a4);
      if ( !v21 || !(unsigned int)ILIsChild(v21) )
        return v8;
      v23 = v22;
      goto LABEL_23;
    }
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
                v16 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v7, (LPCITEMIDLIST)a4);
                if ( !v16 || !(unsigned int)ILIsChild(v16) )
                  return v8;
                v18 = *(_QWORD *)this;
                v19 = v17;
                v20 = this;
LABEL_18:
                (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v18 + 224))(v20, v19, 0LL);
LABEL_19:
                CSFToolbar::_RememberOrder(this);
LABEL_58:
                v31 = (HWND)*((_QWORD *)this + 29);
                if ( v31 )
                  SendMessageW(v31, 0xC8u, 0LL, 0LL);
                (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
                return 0;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_54;
        }
      }
      goto LABEL_20;
    }
LABEL_40:
    ID = ILFindLastID((LPCITEMIDLIST)a4);
    v25 = ILFindLastID(pidl2);
    IsChildID = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4);
    v27 = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, pidl2);
    if ( IsChildID )
    {
      v18 = *(_QWORD *)this;
      v28 = !v27;
      v20 = this;
      v19 = ID;
      if ( !v28 )
      {
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v18 + 232))(this, ID, v25);
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    if ( !v27 )
      return (unsigned int)-2147467259;
    v23 = v25;
LABEL_23:
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64, _QWORD))(*(_QWORD *)this + 216LL))(this, v23, 2LL, 0LL);
    goto LABEL_19;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_54:
      if ( !ILIsEqual(v7, (LPCITEMIDLIST)a4) )
        return v8;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_39;
    }
    if ( a3 != 0x2000 )
    {
      if ( a3 != 0x8000 )
      {
        if ( a3 == 0x20000 )
          goto LABEL_40;
        if ( a3 == 0x4000000 )
        {
          if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual(v7, pidl2) )
            return v8;
          if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
            return v8;
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
          if ( (*((_BYTE *)this + 368) & 2) == 0 )
            return v8;
LABEL_39:
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
          return v8;
        }
        if ( a3 != 0x8000000 )
          return (unsigned int)-2147467259;
        IEInvalidateImageList(v7, 4096LL);
LABEL_33:
        CSFToolbar::_Refresh(this);
        return v8;
      }
      if ( !a4 )
        goto LABEL_33;
      updated = *(_DWORD *)((char *)a4 + 2);
      IEInvalidateImageList(v7, 4096LL);
      if ( pidl2 )
      {
        updated = SHHandleUpdateImage(pidl2);
        if ( updated == -1 )
          return v8;
      }
      else if ( updated == -1 )
      {
        goto LABEL_51;
      }
      if ( !(unsigned int)TBHasImage(*((HWND *)this + 30), updated) )
        goto LABEL_58;
LABEL_51:
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 328LL))(
        this,
        (*((_DWORD *)this + 92) >> 27) & 3,
        1LL);
      if ( (*((_DWORD *)this + 92) & 0x4000000) != 0 )
        CSFToolbar::_RefreshIcons(this);
      else
        CSFToolbar::_Refresh(this);
      goto LABEL_58;
    }
  }
  if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4) )
  {
    v30 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 240LL))(this, v30);
    goto LABEL_58;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 26), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v8;
}
