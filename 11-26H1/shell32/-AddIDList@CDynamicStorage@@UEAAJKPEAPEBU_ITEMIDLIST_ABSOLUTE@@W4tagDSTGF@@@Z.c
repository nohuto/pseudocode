/*
 * XREFs of ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x180195250
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180418AA0 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x180418D60 (-Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z.c)
 * Callees:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180195360 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::AddIDList(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  HRESULT inserted; // ebx
  __int64 v8; // rbp
  __int64 v9; // rdi
  const ITEMIDLIST *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( !a3 || !a2 )
    return 2147942487LL;
  inserted = 0;
  v8 = a1 - 8;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    v10 = *(const ITEMIDLIST **)(a3 + 8 * v9);
    ppv = 0LL;
    inserted = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( inserted >= 0 )
    {
      pv = 0LL;
      inserted = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147991553LL, &pv);
      if ( inserted >= 0 )
      {
        inserted = CDynamicStorage::_InsertItem(v8, pv, ppv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( inserted >= 0 );
  return (unsigned int)inserted;
}
