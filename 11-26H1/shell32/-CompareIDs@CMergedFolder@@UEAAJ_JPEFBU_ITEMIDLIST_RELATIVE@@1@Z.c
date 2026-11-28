/*
 * XREFs of ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180194F80
 * Callers:
 *     ?CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180414C10 (-CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18005F948 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x18007ED34 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C17E0 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1801DB160 (ILCompareRelIDs.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::CompareIDs(
        CMergedFolder *this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v8; // ebx
  LPITEMIDLIST v9; // rsi
  const ITEMIDLIST *v10; // rax
  const struct _ITEMID_CHILD *v11; // rdi
  CMergedFolder *v13; // rcx
  CMergedFolder *v14; // rcx
  int v15; // r8d
  int v16; // eax
  char *v17; // rbx
  __int64 v18; // rax
  void (__fastcall *v19)(char *, LPITEMIDLIST, GUID *); // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  int v23; // [rsp+24h] [rbp-34h] BYREF
  GUID Buf2; // [rsp+28h] [rbp-30h] BYREF
  GUID Buf1; // [rsp+38h] [rbp-20h] BYREF

  v8 = -2147467259;
  v9 = ILCloneFirst(a3);
  v10 = ILCloneFirst(a4);
  v11 = (const struct _ITEMID_CHILD *)v10;
  if ( v9 )
  {
    if ( v10 )
    {
      v8 = CMergedFolder::_CompareSingleLevelIDs(this, a2, v9, v10);
      if ( !v8 )
      {
        v8 = ILCompareRelIDs(this, a3, a4, a2);
        if ( !v8
          && !(unsigned int)CMergedFolder::_IsSimple(v13, (const struct _ITEMIDLIST_RELATIVE *)a3)
          && !(unsigned int)CMergedFolder::_IsSimple(v14, (const struct _ITEMIDLIST_RELATIVE *)a4) )
        {
          v15 = a3 ? CMergedFolder::_GetSourceCount((const struct _ITEMID_CHILD *)v9) : 0;
          v16 = a4 ? CMergedFolder::_GetSourceCount(v11) : 0;
          if ( v15 == 1 && v16 == 1 )
          {
            v17 = (char *)this + 16;
            v18 = *((_QWORD *)this + 2);
            Buf1 = GUID_NULL;
            v19 = *(void (__fastcall **)(char *, LPITEMIDLIST, GUID *))(v18 + 112);
            Buf2 = GUID_NULL;
            v19((char *)this + 16, v9, &Buf1);
            (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *))(*((_QWORD *)this + 2) + 112LL))(
              (char *)this + 16,
              v11,
              &Buf2);
            v20 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
            if ( !v20 )
            {
              v21 = *(_QWORD *)v17;
              v23 = 0;
              v22 = 0;
              (*(void (__fastcall **)(char *, LPITEMIDLIST, int *))(v21 + 152))((char *)this + 16, v9, &v23);
              (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, int *))(*(_QWORD *)v17 + 152LL))(
                (char *)this + 16,
                v11,
                &v22);
              v20 = v22 - v23;
            }
            v8 = v20;
          }
        }
      }
    }
  }
  ILFree(v9);
  ILFree((LPITEMIDLIST)v11);
  return v8;
}
