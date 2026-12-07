/*
 * XREFs of ??0SensorLocality@CBaseInput@@QEAA@XZ
 * Callers:
 *     ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 * Callees:
 *     <none>
 */

CBaseInput::SensorLocality *__fastcall CBaseInput::SensorLocality::SensorLocality(CBaseInput::SensorLocality *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = 0LL;
  return this;
}
