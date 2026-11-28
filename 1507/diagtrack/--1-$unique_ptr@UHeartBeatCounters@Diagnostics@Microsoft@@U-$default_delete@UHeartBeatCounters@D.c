/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180029668
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor$1 @ 0x1800E0AFB (_Microsoft--Diagnostics--CHeartBeat--Fire_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(
        __int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *(_QWORD *)(v1 + 120) >= 8uLL )
      operator delete(*(void **)(v1 + 96));
    *(_QWORD *)(v1 + 120) = 7LL;
    *(_QWORD *)(v1 + 112) = 0LL;
    *(_WORD *)(v1 + 96) = 0;
    operator delete((void *)v1);
  }
}
