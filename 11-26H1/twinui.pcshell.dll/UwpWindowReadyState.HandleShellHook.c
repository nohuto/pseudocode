/*
 * XREFs of ?HandleShellHook@UwpWindowReadyState@@QEAAX_K@Z
 * Callers:
 *     ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 * Callees:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?Clear@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 */

void __fastcall UwpWindowReadyState::HandleShellHook(UwpWindowReadyState *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // r8d
  BOOL *v5; // rcx
  char IsReadyForPresentation; // al

  if ( WindowReadyState::IsReadyForPresentation(this) )
  {
    return;
  }
  if ( v2 == 36 )
  {
    v4 = 4;
    goto LABEL_6;
  }
  if ( v2 == 38 )
  {
    v4 = 2;
LABEL_6:
    UwpWindowReadyState::WaitFlags::Clear((BOOL *)(v3 + 8), (__int64 *)this, v4);
  }
  if ( WindowReadyState::IsReadyForPresentation(this) )
  {
    UwpWindowReadyState::_WaitForUnfreezeIfNecessary(v5);
  }
  IsReadyForPresentation = WindowReadyState::IsReadyForPresentation(this);
  if ( IsReadyForPresentation )
  {
    std::_Func_class<void,bool>::operator()((__int64)this + 24, IsReadyForPresentation);
  }
}
