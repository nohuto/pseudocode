/*
 * XREFs of ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 * Callers:
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?GetSystemVisualFromCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?Initialize@CCrossChannelParentVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@VResourceHandle@@I@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ObjectFromHandle@CInternalResourceTable@DirectComposition@@QEAAPEAVCResourceMarshaler@2@VResourceHandle@@@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CConnection::ReferenceSystemResource(__int64 a1, int a2)
{
  DirectComposition::CResourceMarshaler *v4; // rax

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*(_QWORD *)(a1 + 152) + 32LL));
  v4 = (DirectComposition::CResourceMarshaler *)DirectComposition::CInternalResourceTable::ObjectFromHandle(
                                                  (_QWORD *)(*(_QWORD *)(a1 + 152) + 120LL),
                                                  a2);
  DirectComposition::CResourceMarshaler::AddRef(v4);
  DirectComposition::CChannel::Unlock(*(DirectComposition::CChannel **)(a1 + 152));
}
