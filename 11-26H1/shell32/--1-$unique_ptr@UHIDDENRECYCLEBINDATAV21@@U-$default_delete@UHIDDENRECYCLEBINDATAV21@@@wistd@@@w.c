/*
 * XREFs of ??1?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@QEAA@XZ @ 0x180160A0C
 * Callers:
 *     _CBitBucket::ValidateItem_::_1_::dtor$0 @ 0x1805CCF4A (_CBitBucket--ValidateItem_--_1_--dtor$0.c)
 *     _HIDDENRECYCLEBINDATAV21::Initialize_::_1_::dtor$0 @ 0x1805CF798 (_HIDDENRECYCLEBINDATAV21--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>::~unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>(
        __int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem((struct tagDELETEDITEM *)(v1 + 8));
    operator delete((void *)v1, (const struct std::nothrow_t *)0x28);
  }
}
