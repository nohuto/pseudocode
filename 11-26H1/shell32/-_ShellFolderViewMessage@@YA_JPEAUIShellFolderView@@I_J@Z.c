/*
 * XREFs of ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180358134
 * Callers:
 *     SHShellFolderView_Message @ 0x1803584E0 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ShellFolderViewMessage(struct IShellFolderView *a1, unsigned int a2, ITEMIDLIST *a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  struct IShellFolderViewVtbl *lpVtbl; // rax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ecx
  ITEMIDLIST *v14; // rcx
  __int64 (__fastcall *GetDropPoint)(struct IShellFolderView *, ITEMIDLIST *, int *); // rax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  __int64 (__fastcall *GetItemSpacing)(struct IShellFolderView *, _QWORD); // rax
  int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  void (*AddObject)(void); // rax
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  __int64 v31; // [rsp+30h] [rbp-20h] BYREF
  int v32; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-10h] BYREF

  v32 = 0;
  pidl = a3;
  if ( a2 > 0xC )
  {
    if ( a2 <= 0x12 )
    {
      if ( a2 == 18 )
      {
        AddObject = (void (*)(void))a1->lpVtbl->AddObject;
      }
      else
      {
        v22 = a2 - 13;
        if ( !v22 )
        {
          v21 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->IsBkDropTarget)(a1, a3);
          return v21 == 0;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          ((void (__fastcall *)(struct IShellFolderView *, _QWORD, BYTE *))a1->lpVtbl->SetPoints)(
            a1,
            *(_QWORD *)&a3->mkid.cb,
            a3[2].mkid.abID);
          return 1LL;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->GetItemSpacing;
LABEL_34:
          v21 = GetItemSpacing(a1, 0LL);
          return v21 == 0;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->SetCallback)(
            a1,
            a3 == (ITEMIDLIST *)4294967294LL);
          return 1LL;
        }
        if ( v25 != 1 )
          return 0LL;
        AddObject = (void (*)(void))a1->lpVtbl->GetObjectA;
      }
      AddObject();
      return 1LL;
    }
    v27 = a2 - 19;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        v11 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->GetDragPoint)(a1, &v32);
        goto LABEL_14;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 == 1 )
            ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->Select)(a1, a3);
          return 0LL;
        }
        v11 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD, int *))a1->lpVtbl->GetSelectedObjects)(
                a1,
                *(_QWORD *)&a3->mkid.cb,
                &v32);
        goto LABEL_14;
      }
      v21 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->QuerySupport)(a1, a3);
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->RemoveObject)(a1);
    }
    return v21 == 0;
  }
  if ( a2 == 12 )
  {
    v21 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->SetItemPos)(a1, a3);
    return v21 == 0;
  }
  if ( a2 > 6 )
  {
    v16 = a2 - 7;
    if ( !v16 )
    {
      if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD, int *))a1->lpVtbl->GetSelectedCount)(
             a1,
             *(_QWORD *)&a3->mkid.cb,
             *(_QWORD *)a3[2].mkid.abID,
             &v32) >= 0
        && v32 >= 0 )
      {
        v14 = *(ITEMIDLIST **)a3[2].mkid.abID;
        goto LABEL_20;
      }
      return -1LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->IsDropOnSource)(a1, a3 != 0LL);
      return 1LL;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->GetDropPoint;
      goto LABEL_25;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        return 0LL;
      ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->SetClipboard)(a1, a3);
      return 1LL;
    }
    GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->MoveIcons;
    goto LABEL_34;
  }
  if ( a2 == 6 )
  {
    GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->UpdateObject;
LABEL_25:
    v11 = GetDropPoint(a1, a3, &v32);
    goto LABEL_14;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->AutoArrange)(a1, a3);
    return 1LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, LPITEMIDLIST *))a1->lpVtbl->GetAutoArrange)(a1, &pidl);
    return (__int64)pidl;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( ((int (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->GetObjectCount)(a1, a3, &v32) >= 0
      && v32 >= 0 )
    {
      v14 = pidl;
LABEL_20:
      ILFree(v14);
      return (unsigned int)v32;
    }
    return -1LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      lpVtbl = a1->lpVtbl;
      v31 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, __int64 *))lpVtbl->SetObjectCount)(a1, &v31);
      v10 = 0LL;
      if ( v9 >= 0 )
        return v31;
      return v10;
    }
    return 0LL;
  }
  v11 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->RefreshObject)(a1, &v32);
LABEL_14:
  v12 = -1;
  if ( v11 >= 0 )
    return (unsigned int)v32;
  return v12;
}
