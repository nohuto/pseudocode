/*
 * XREFs of ?Clear@CBackchannelManager@@QEAAXXZ
 * Callers:
 *     ??1CBackchannelManager@@UEAA@XZ
 *     ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 * Callees:
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipConsumerMessage@@@@QEAAPEAVCFlipConsumerMessage@@XZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 */

void __fastcall CBackchannelManager::Clear(CBackchannelManager *this)
{
  __int64 *v2; // rdi
  CFlipPropertySetBase *v3; // rax
  _KEVENT *v4; // rcx

  v2 = (__int64 *)((char *)this + 8);
  while ( (__int64 *)*v2 != v2 )
  {
    v3 = (CFlipPropertySetBase *)CFlipObjectQueue<CFlipConsumerMessage>::Dequeue(v2);
    CFlipPropertySetBase::Release(v3);
  }
  v4 = (_KEVENT *)*((_QWORD *)this + 4);
  *((_DWORD *)this + 6) = 0;
  KeResetEvent(v4);
}
