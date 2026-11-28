/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ @ 0x1800845EC
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180084778 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  ILFree(*((LPITEMIDLIST *)this + 2));
}
