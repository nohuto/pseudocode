/*
 * XREFs of ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     xxxHandleNCMouseGuys
 *     xxxSysCommand
 * Callees:
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::TestFeature
 */

char __fastcall WindowArrangement::MoveWithArrangementAllowed(
        WindowArrangement *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  const struct tagWND *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bl

  v8 = 0;
  if ( anonymous_namespace_::TestFeature(8LL, (__int64)a2, a3, a4) )
  {
    return WindowArrangement::IsSupported(this, v5, v6, v7) != 0;
  }
  return v8;
}
