/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x18032DDC0
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x18032DAB0 (--$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18032F100 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x18032DBA8 (--1CCategoryEntry@@QEAA@XZ.c)
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CCategoryEntry::~CCategoryEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
