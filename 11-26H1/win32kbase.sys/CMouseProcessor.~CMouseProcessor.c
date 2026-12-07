/*
 * XREFs of ??1CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callees:
 *     ??1BufferedMouseInputList@CMouseProcessor@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1MouseInterceptState@CMouseProcessor@@QEAA@XZ
 */

void __fastcall CMouseProcessor::~CMouseProcessor(CMouseProcessor *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &CMouseProcessor::`vftable';
  CMouseProcessor::BufferedMouseInputList::~BufferedMouseInputList((CMouseProcessor::BufferedMouseInputList **)this + 569);
  CMouseProcessor::MouseInterceptState::~MouseInterceptState((char **)this + 553);
  CInputDest::~CInputDest((CMouseProcessor *)((char *)this + 4296), v2, v3);
  *(_QWORD *)this = &CBaseProcessor::`vftable';
}
