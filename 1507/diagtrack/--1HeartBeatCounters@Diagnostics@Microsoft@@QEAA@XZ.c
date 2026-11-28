/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x180028FB8
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::CHeartBeat_::_1_::dtor$0 @ 0x1800E0AD2 (_Microsoft--Diagnostics--CHeartBeat--CHeartBeat_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(void **this)
{
  if ( (unsigned __int64)this[15] >= 8 )
    operator delete(this[12]);
  this[15] = (void *)7;
  this[14] = 0LL;
  *((_WORD *)this + 48) = 0;
}
