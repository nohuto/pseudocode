/*
 * XREFs of ?KeepOrDeferBatches@CConnection@DirectComposition@@AEAAX_KPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 *     ?StartNextFrameNow@CConnection@DirectComposition@@QEAAXXZ
 *     ?UpdateSynchronizationObjects@CConnection@DirectComposition@@AEAAXPEAVCBatch@2@@Z
 *     _guard_dispatch_icall
 *     EtwTraceDCompDeferBatchEvent
 */

void __fastcall DirectComposition::CConnection::KeepOrDeferBatches(
        DirectComposition::CConnection *this,
        __int64 a2,
        struct DirectComposition::CBatch **a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r15
  bool v6; // di
  struct DirectComposition::CBatch *v7; // rdx
  struct DirectComposition::CBatch **v8; // r14
  char v10; // al
  char ShouldDefer; // al
  __int64 v12; // rax
  bool v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v3 = (__int64)*a3;
  v4 = (_QWORD *)((char *)this + 136);
  v6 = 0;
  v7 = *a3;
  v13 = 0;
  v8 = a3;
  DirectComposition::CConnection::UpdateSynchronizationObjects(this, v7);
  if ( v3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(v3 + 48) = a2;
      v14 = 0;
      if ( !v6
        || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 8) + 8LL))(*(_QWORD *)(v3 + 8)) == 2
        || *(_DWORD *)(v3 + 20) == 5 )
      {
        ShouldDefer = DirectComposition::CBatch::ShouldDefer(
                        (DirectComposition::CBatch *)v3,
                        *((_QWORD *)this + 20),
                        &v13,
                        (enum DirectComposition::CBatch::DeferReason *)&v14);
        if ( v6 || (v6 = (*(_BYTE *)(v3 + 32) & 0x10) != 0, (*(_BYTE *)(v3 + 32) & 0x10) == 0) )
        {
          if ( !ShouldDefer )
          {
LABEL_13:
            if ( (*(_BYTE *)(v3 + 32) & 8) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(v3 + 8) + 266LL) = 1;
            }
            if ( *(char *)(v3 + 32) < 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v3 + 8) + 2792LL) = a2;
            }
            if ( (*(_BYTE *)(v3 + 32) & 0x40) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(v3 + 8) + 267LL) = (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 265LL) & 0x10) != 0;
            }
            v8 = (struct DirectComposition::CBatch **)v3;
            goto LABEL_20;
          }
        }
        else
        {
          if ( !ShouldDefer )
          {
            goto LABEL_13;
          }
          DirectComposition::CConnection::StartNextFrameNow(this);
        }
        v10 = v14;
      }
      else
      {
        v10 = 7;
        v13 = 1;
      }
      EtwTraceDCompDeferBatchEvent(
        *(unsigned int *)(*(_QWORD *)(v3 + 8) + 28LL),
        v3,
        *(unsigned int *)(v3 + 16),
        *(_QWORD *)(v3 + 56),
        *((_QWORD *)this + 20),
        v10);
      v12 = *(_QWORD *)(v3 + 8);
      *(_QWORD *)(v3 + 48) = 0LL;
      *(_BYTE *)(v12 + 49) = 1;
      *v8 = *(struct DirectComposition::CBatch **)v3;
      *v4 = v3;
      v4 = (_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
LABEL_20:
      v3 = (__int64)*v8;
      if ( !*v8 )
      {
        if ( v13 )
        {
          KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 11) + 8LL), 1, 0);
        }
        return;
      }
    }
  }
}
