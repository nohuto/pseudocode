/*
 * XREFs of ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 * Callers:
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(
        KeyboardHosting::InputAppLifecycleController *this,
        int a2)
{
  if ( a2 < 0 )
  {
    *((_BYTE *)this + 501) = 0;
  }
  return (unsigned int)a2;
}
