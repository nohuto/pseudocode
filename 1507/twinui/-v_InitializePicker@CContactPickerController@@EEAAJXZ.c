/*
 * XREFs of ?v_InitializePicker@CContactPickerController@@EEAAJXZ @ 0x18043F2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180439D30 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_resmgrPickerDUI@@3VCDUIResource.c)
 */

__int64 __fastcall CContactPickerController::v_InitializePicker(CContactPickerController *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::_EnsureInitializedDUI((unsigned int *)this + 344);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xC9,
    (__int64)"shell\\twinui\\picker\\contactpickercontroller.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
