/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803F249C
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1803F2A1C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015EC8C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(DirectUI::SimpleTimer *this)
{
  __int64 v2; // rcx

  DirectUI::SimpleTimer::Stop(this);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
}
