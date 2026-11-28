/*
 * XREFs of ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18043AA30
 * Callers:
 *     ?AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180439470 (-AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAggregateMultipleValues::InsertValue(HDSA *this, unsigned int a2, const struct tagPROPVARIANT *a3)
{
  int inserted; // ebx
  int pitem; // [rsp+20h] [rbp-28h] BYREF

  pitem = 0;
  inserted = DSA_InsertItem(this[3], a2, &pitem);
  if ( inserted >= 0 )
  {
    inserted = (*(__int64 (__fastcall **)(HDSA, _QWORD, const struct tagPROPVARIANT *))(*(_QWORD *)this[2] + 64LL))(
                 this[2],
                 a2,
                 a3);
    if ( inserted < 0 )
      DSA_DeleteItem(this[3], a2);
  }
  return (unsigned int)inserted;
}
