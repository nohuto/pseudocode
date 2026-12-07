/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // edx
  __int64 result; // rax
  _QWORD *ItemPtr; // rax
  int v9; // [rsp+30h] [rbp-18h] BYREF

  for ( i = 0; ; ++i )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 4);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    result = 0LL;
    if ( i >= v6 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v5, i);
    v9 = 0;
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, int *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            &v9) )
    {
      return 1LL;
    }
  }
  return result;
}
