/*
 * XREFs of ?RemoveCursorFromCaptionIconCache@@YAHPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveCursorFromCaptionIconCache(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  struct tagCURSOR **v7; // rcx

  v5 = 0;
  v6 = W32GetUserSessionState(a1, a2, a3, a4) + 44296;
  while ( 1 )
  {
    if ( v5 >= 5 )
    {
      return 0LL;
    }
    v7 = (struct tagCURSOR **)(v6 + 16LL * v5);
    if ( *v7 == a1 && !HMAssignmentUnlock((__int64)v7) )
    {
      break;
    }
    ++v5;
  }
  return 1LL;
}
