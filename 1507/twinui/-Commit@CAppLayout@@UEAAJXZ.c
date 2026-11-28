/*
 * XREFs of ?Commit@CAppLayout@@UEAAJXZ @ 0x180572E10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveItemsByType@CAppLayout@@UEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180574260 (-RemoveItemsByType@CAppLayout@@UEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x180574C98 (-_CommitGutters@CAppLayout@@AEAAJXZ.c)
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x180574F10 (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 */

__int64 __fastcall CAppLayout::Commit(CAppLayout *this)
{
  CAppLayout *v1; // rdi
  char *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (CAppLayout *)((char *)this - 8);
  if ( this == (CAppLayout *)8 )
    v3 = 0LL;
  else
    v3 = (char *)this + 16;
  *(_QWORD *)v8 = v3;
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
  CAppLayout::RemoveItemsByType(this, 2LL);
  v4 = CAppLayout::_CommitLayoutItems(v1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CAppLayout::_CommitGutters(v1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_10;
    }
    v6 = 960LL;
  }
  else
  {
    v6 = 957LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\applayout\\lib\\applayout.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v8);
  return v5;
}
