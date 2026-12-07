/*
 * XREFs of ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseProcessor@@QEAA@XZ
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     GreDeleteFastMutex
 *     isInputVirtualizationEnabled
 */

void __fastcall CMouseSensor::PreUninitialize(CMouseSensor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rdi

  if ( isInputVirtualizationEnabled((__int64)this, a2, a3) )
  {
    CIVChannel::Uninitialize((CMouseSensor *)((char *)this + 1264), v4, v5);
  }
  v6 = (char *)*((_QWORD *)this + 166);
  if ( v6 )
  {
    CMouseProcessor::~CMouseProcessor(*((CMouseProcessor **)this + 166));
    GreDeleteFastMutex(v6);
  }
  *((_QWORD *)this + 166) = 0LL;
}
