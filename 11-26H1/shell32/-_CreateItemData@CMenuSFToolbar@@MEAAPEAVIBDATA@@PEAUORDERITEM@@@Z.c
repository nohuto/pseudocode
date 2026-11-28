/*
 * XREFs of ?_CreateItemData@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@@Z @ 0x18056B0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_CreateItemData(CMenuSFToolbar *this, struct ORDERITEM *a2)
{
  struct IBDATA *result; // rax

  result = (struct IBDATA *)operator new(0x28uLL);
  if ( result )
  {
    *((_DWORD *)result + 2) = 1;
    *(_QWORD *)result = &CMenuData::`vftable';
    *((_QWORD *)result + 3) = a2;
    *((_QWORD *)result + 4) = 0LL;
  }
  return result;
}
