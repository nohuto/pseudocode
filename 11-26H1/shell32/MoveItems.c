/*
 * XREFs of MoveItems @ 0x180487ABC
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall MoveItems(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  int (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 && a4 != -1 )
  {
    v7 = *a1;
    v8 = 0LL;
    if ( (*v7)(a1, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
