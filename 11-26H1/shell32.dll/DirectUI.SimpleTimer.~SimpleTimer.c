/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(DirectUI::SimpleTimer *this)
{
  __int64 v2; // rcx

  DirectUI::SimpleTimer::Stop(this);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
  }
}
