/*
 * XREFs of ?IsCallerRunningInAppContainer@@YAJPEA_N@Z @ 0x18052B434
 * Callers:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 * Callees:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x18052B49C (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall IsCallerRunningInAppContainer(bool *a1)
{
  void *v2; // rcx
  HRESULT v3; // edi
  int v4; // ebx

  *a1 = 0;
  v3 = CoImpersonateClient();
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147417833 )
    v4 = 0;
  else
    v4 = v3;
  if ( v4 >= 0 )
  {
    v4 = IsRunningInAppContainer(v2, a1);
    if ( v3 >= 0 )
      CoRevertToSelf();
  }
  return (unsigned int)v4;
}
