/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180550EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054F4C0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180551630 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180551950 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  __int128 v3; // xmm6
  IRecordInfo *pRecInfo; // xmm7_8
  __int128 v6; // xmm8
  IRecordInfo *v7; // xmm9_8
  int Count; // ebx
  signed int i; // edi
  __int64 v10; // rcx
  const ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16[4]; // [rsp+28h] [rbp-79h] BYREF
  __int128 v17; // [rsp+38h] [rbp-69h] BYREF
  IRecordInfo *v18; // [rsp+48h] [rbp-59h]
  __int128 v19; // [rsp+58h] [rbp-49h] BYREF
  IRecordInfo *v20; // [rsp+68h] [rbp-39h]
  LPCITEMIDLIST pidl2; // [rsp+78h] [rbp-29h] BYREF
  __int64 *v22; // [rsp+80h] [rbp-21h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  v16[0] = 0;
  pRecInfo = a2->pRecInfo;
  v6 = *(_OWORD *)&a3->vt;
  v7 = a3->pRecInfo;
  Count = CFolderItemsMultiLevel::get_Count(this, v16);
  if ( Count >= 0 )
  {
    if ( v16[0] )
    {
      for ( i = 0; i < v16[0]; ++i )
      {
        pidl2 = 0LL;
        if ( CFolderItemsMultiLevel::_EnsureItem(this, i, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
        {
          v10 = *((_QWORD *)this + 11);
          if ( v10 )
          {
            v11 = ILCombine(*(LPCITEMIDLIST *)(v10 + 128), pidl2);
            v12 = (ITEMIDLIST *)v11;
            if ( v11 )
            {
              v13 = *((_QWORD *)this + 11);
              pidl2 = 0LL;
              if ( (int)CFolderItem_CreateFromIDList(*(HWND *)(v13 + 144), v11, (struct FolderItem **)&pidl2) >= 0 )
              {
                v22 = 0LL;
                Count = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 **))&pidl2->mkid.cb)(
                          pidl2,
                          &GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                          &v22);
                if ( Count >= 0 )
                {
                  v17 = v6;
                  v18 = v7;
                  v19 = v3;
                  v14 = *v22;
                  v20 = pRecInfo;
                  Count = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(v14 + 192))(v22, &v19, &v17);
                  (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
                }
                (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
              }
              ILFree(v12);
            }
          }
          else
          {
            Count = -2147418113;
          }
        }
      }
    }
  }
  return (unsigned int)Count;
}
