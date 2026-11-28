/*
 * XREFs of ??1?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x180158E7C
 * Callers:
 *     _CBitBucket::_FolderFromIDList_::_1_::dtor$0 @ 0x1805CCF02 (_CBitBucket--_FolderFromIDList_--_1_--dtor$0.c)
 *     _CBitBucket::MapColumnToSCID_::_1_::dtor$0 @ 0x1805CCF26 (_CBitBucket--MapColumnToSCID_--_1_--dtor$0.c)
 *     _CBitBucket::_OriginalPath_::_1_::dtor$0 @ 0x1805CCF6E (_CBitBucket--_OriginalPath_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>::~unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>(
        struct tagDELETEDITEM **a1)
{
  struct tagDELETEDITEM *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x20);
  }
}
