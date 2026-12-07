/*
 * XREFs of ?PreUninitialize@CHidInput@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     IsInputThread
 *     isInputVirtualizationEnabled
 */

void __fastcall CHidInput::PreUninitialize(CHidInput *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  if ( isInputVirtualizationEnabled((__int64)this, a2, a3) )
  {
    if ( IsInputThread(v5, v4, v6) )
    {
      CIVChannel::Uninitialize((CHidInput *)((char *)this + 1264), v7, v8);
    }
  }
}
