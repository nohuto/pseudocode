/*
 * XREFs of ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x18032E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1800917E8 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1801ABA30 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x18032F3A4 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CCategoryEnum::InitializeEnum(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3,
        GUID *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  struct _tagpropertykey *v11; // rcx
  HRESULT result; // eax
  __int64 v14; // rax
  int v15; // [rsp+30h] [rbp-28h] BYREF

  v11 = (struct _tagpropertykey *)(a1 + 40);
  v11->fmtid = *a4;
  v11->pid = a4[1].Data1;
  *(_DWORD *)(a1 + 60) = IsMultiValueProperty(v11);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64 *))(*a3 + 8))(a3);
  *(_DWORD *)(a1 + 64) = a6;
  *(_DWORD *)(a1 + 68) = a7;
  *(_DWORD *)(a1 + 72) = a8;
  *(_DWORD *)(a1 + 80) = a5;
  if ( a9 )
  {
    *(_QWORD *)(a1 + 128) = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  }
  result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 104));
  if ( result >= 0 )
  {
    result = SHBindToObject(
               0LL,
               *(LPCITEMIDLIST *)(a1 + 104),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)(a1 + 112));
    if ( result >= 0 )
    {
      v14 = *a3;
      v15 = 0;
      result = (*(__int64 (__fastcall **)(__int64 *, int *))(v14 + 24))(a3, &v15);
      if ( result >= 0 )
      {
        if ( v15 )
        {
          result = CCategoryEnum::_CategorizeItems((CCategoryEnum *)(a1 - 24));
          if ( result >= 0 )
            return CCategoryEnum::_CreateNonCategorizedItemsDPA((CCategoryEnum *)(a1 - 24));
        }
      }
    }
  }
  return result;
}
