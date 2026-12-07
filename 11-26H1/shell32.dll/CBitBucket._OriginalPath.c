/*
 * XREFs of ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 * Callers:
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAAXPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitBucket::_OriginalPath(const ITEMIDLIST *a1, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  void *v6; // rdi
  void *v8; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-20h]
  void *v10; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 1;
  v5 = CBitBucket::ValidateItem(a1, &v8);
  if ( v9 )
  {
    wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>::reset(
      &v10,
      v8);
  }
  if ( v5 >= 0 )
  {
    v5 = _AllocString<CTCoAllocPolicy>(v4, v3, *((const WCHAR **)v10 + 2), a2);
    if ( v5 >= 0 )
    {
      v5 = *a2 == 0LL;
    }
  }
  v6 = v10;
  v10 = 0LL;
  if ( v6 )
  {
    UnInitDeletedItem((__int64)v6);
    operator delete(v6, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)v5;
}
