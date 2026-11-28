/*
 * XREFs of ?IsInitialized@BackTracker@@AEAA_NXZ @ 0x1800917C4
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180315060 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803152B0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BackTracker::IsInitialized(BackTracker *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 136);
  if ( !v1 )
    return 0;
  result = 1;
  if ( v1 == 1 )
    return 0;
  return result;
}
