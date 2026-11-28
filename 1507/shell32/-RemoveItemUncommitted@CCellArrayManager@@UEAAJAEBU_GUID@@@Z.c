/*
 * XREFs of ?RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805D1A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805D1E7C (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 *     ?_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z @ 0x1805D21B4 (-_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805D2320 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CCellArrayManager::RemoveItemUncommitted(CCellArrayManager *this, const struct _GUID *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCellArrayManager::_EnsureWorkingWithTemporaryChanges(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 236LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CCellArrayManager::_RemoveItemInternal(this, a2, 1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 237LL;
    goto LABEL_3;
  }
  v4 = CCellArrayManager::_ShrinkInfiniteDimensionEdges(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 238LL;
    goto LABEL_3;
  }
  result = 0LL;
  *(struct _GUID *)((char *)this + 120) = *a2;
  return result;
}
