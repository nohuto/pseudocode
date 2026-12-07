/*
 * XREFs of ?IsInitialized@BackTracker@@AEAA_NXZ
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall BackTracker::IsInitialized(BackTracker *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 136);
  if ( !v1 )
  {
    return 0;
  }
  result = 1;
  if ( v1 == 1 )
  {
    return 0;
  }
  return result;
}
