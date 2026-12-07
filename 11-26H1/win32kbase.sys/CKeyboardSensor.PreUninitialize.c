/*
 * XREFs of ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     GreDeleteFastMutex
 *     isInputVirtualizationEnabled
 */

void __fastcall CKeyboardSensor::PreUninitialize(CKeyboardSensor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rcx

  if ( isInputVirtualizationEnabled((__int64)this, a2, a3) )
  {
    CIVChannel::Uninitialize((CKeyboardSensor *)((char *)this + 1264), v4, v5);
  }
  v6 = (char *)*((_QWORD *)this + 166);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CBaseProcessor::`vftable';
    GreDeleteFastMutex(v6);
  }
  *((_QWORD *)this + 166) = 0LL;
}
