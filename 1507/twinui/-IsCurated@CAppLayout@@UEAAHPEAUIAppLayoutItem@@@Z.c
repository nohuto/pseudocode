/*
 * XREFs of ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180573B30
 * Callers:
 *     ?IsCurated@CAppLayout@@W7EAAHPEAUIAppLayoutItem@@@Z @ 0x180160F00 (-IsCurated@CAppLayout@@W7EAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_AreAdjacentItemsCurated@CAppLayout@@AEAAHPEAUIAppLayoutItem@@@Z @ 0x1805749C8 (-_AreAdjacentItemsCurated@CAppLayout@@AEAAHPEAUIAppLayoutItem@@@Z.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x180574B04 (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 */

__int64 __fastcall CAppLayout::IsCurated(_RTL_CRITICAL_SECTION *this, struct IAppLayoutItem *a2)
{
  CAppLayout *v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  LPCRITICAL_SECTION v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v3 = (CAppLayout *)this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v7 = this;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  if ( a2 )
    v4 = CAppLayout::_AreAdjacentItemsCurated(v3, a2);
  else
    v4 = CAppLayout::_AreAllItemsCurated(v3);
  v5 = v4;
  CThreadUseDetector::~CThreadUseDetector(&v7);
  return v5;
}
