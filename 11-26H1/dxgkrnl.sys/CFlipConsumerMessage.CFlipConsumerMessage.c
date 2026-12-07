/*
 * XREFs of ??0CFlipConsumerMessage@@QEAA@IPEAUFlipPropertyItem@@PEAXI@Z
 * Callers:
 *     ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 * Callees:
 *     <none>
 */

CFlipConsumerMessage *__fastcall CFlipConsumerMessage::CFlipConsumerMessage(
        CFlipConsumerMessage *this,
        int a2,
        struct FlipPropertyItem *a3,
        void *a4,
        unsigned int a5)
{
  __int64 v5; // rax
  _QWORD *v6; // r8

  *((_DWORD *)this + 3) = a2;
  *(_QWORD *)this = &CFlipPropertySetBase::`vftable';
  *((_DWORD *)this + 8) = a5;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a4;
  *((_DWORD *)this + 2) = 1;
  v5 = (__int64)this + 56;
  v6 = (_QWORD *)(((unsigned __int64)this + 48) & -(__int64)((CFlipConsumerMessage *)((char *)this + 40) != 0LL));
  if ( this == (CFlipConsumerMessage *)-40LL )
  {
    v5 = 8LL;
  }
  *v6 = v6;
  *(_QWORD *)v5 = v6;
  *(_QWORD *)this = &CFlipConsumerMessage::`vftable'{for `CFlipPropertySetBase'};
  *((_QWORD *)this + 5) = &CFlipConsumerMessage::`vftable'{for `CFlipQueuedObject'};
  return this;
}
