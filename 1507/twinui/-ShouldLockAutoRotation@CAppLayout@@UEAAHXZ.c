/*
 * XREFs of ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ @ 0x180574600
 * Callers:
 *     ?ShouldLockAutoRotation@CAppLayout@@W7EAAHXZ @ 0x180160F60 (-ShouldLockAutoRotation@CAppLayout@@W7EAAHXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180573620 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 */

__int64 __fastcall CAppLayout::ShouldLockAutoRotation(CAppLayout *this)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // rcx
  LPCRITICAL_SECTION v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v1 = 0;
  if ( this )
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  else
    v3 = 0LL;
  v5 = v3;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
  LOBYTE(v1) = (unsigned int)CAppLayout::GetItemCountOfType((__int64)this, 5) > 1;
  CThreadUseDetector::~CThreadUseDetector(&v5);
  return v1;
}
