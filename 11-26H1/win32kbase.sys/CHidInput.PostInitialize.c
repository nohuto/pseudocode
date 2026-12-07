/*
 * XREFs of ?PostInitialize@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ForceUpdatePointerDeviceSystemMetrics
 *     IsInputThread
 *     isInputVirtualizationEnabled
 */

__int64 __fastcall CHidInput::PostInitialize(CHidInput *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8

  if ( isInputVirtualizationEnabled((__int64)this, a2, a3) && IsInputThread(v5, v4, v6) )
  {
    CIVChannel::Initialize((CHidInput *)((char *)this + 1264), v4, v7);
  }
  ForceUpdatePointerDeviceSystemMetrics(v5, v4);
  return 0LL;
}
