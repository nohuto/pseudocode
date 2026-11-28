/*
 * XREFs of ?SetOplockProvider@CExtractConstIcon@@UEAAJPEAUIOplockProvider@@@Z @ 0x18053B6C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractConstIcon::SetOplockProvider(CExtractConstIcon *this, struct IOplockProvider *a2)
{
  (*(void (__fastcall **)(struct IOplockProvider *))(*(_QWORD *)a2 + 56LL))(a2);
  return 0LL;
}
