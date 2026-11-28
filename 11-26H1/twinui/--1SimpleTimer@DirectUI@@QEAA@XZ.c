/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8
 * Callers:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x18011D5E0 (--1CHostedFlow@@UEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18030DF6C (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x18030E028 (--1SharingUI@@EEAA@XZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(DirectUI::SimpleTimer *this)
{
  __int64 v2; // rcx

  DirectUI::SimpleTimer::Stop(this);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
}
