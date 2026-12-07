/*
 * XREFs of ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 * Callers:
 *     DCompositionForceRender
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ActivateChannelTrigger@CApplicationChannel@DirectComposition@@QEAAJI@Z
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::ForceRender(DirectComposition::CConnection *this)
{
  int v2; // edi

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  v2 = DirectComposition::CApplicationChannel::ActivateChannelTrigger(
         *((DirectComposition::CApplicationChannel **)this + 19),
         0);
  if ( v2 >= 0 )
  {
    v2 = DirectComposition::CApplicationChannel::Commit(
           *((DirectComposition::CApplicationChannel **)this + 19),
           0LL,
           0LL,
           0,
           0LL,
           0LL,
           0LL,
           0);
  }
  DirectComposition::CChannel::Unlock(*((DirectComposition::CChannel **)this + 19));
  return (unsigned int)v2;
}
