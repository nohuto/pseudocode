/*
 * XREFs of ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall CProperTreeHost::GetInitialExpand(CProperTreeHost *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180722878, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
