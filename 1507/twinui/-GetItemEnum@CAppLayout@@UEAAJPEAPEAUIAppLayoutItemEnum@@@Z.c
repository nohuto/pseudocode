/*
 * XREFs of ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1805736D0
 * Callers:
 *     ?GetItemEnum@CAppLayout@@W7EAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x180160EB0 (-GetItemEnum@CAppLayout@@W7EAAJPEAPEAUIAppLayoutItemEnum@@@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x180573730 (-GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAG.c)
 */

__int64 __fastcall CAppLayout::GetItemEnum(CAppLayout *this, struct IAppLayoutItemEnum **a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  unsigned int ItemEnum; // ebx
  LPCRITICAL_SECTION v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]

  v3 = 0LL;
  if ( this )
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v6 = v3;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
  ItemEnum = CAppLayout::GetItemEnumEx(this);
  CThreadUseDetector::~CThreadUseDetector(&v6);
  return ItemEnum;
}
