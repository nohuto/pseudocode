/*
 * XREFs of ?UpdateSynchronizationObjects@CConnection@DirectComposition@@AEAAXPEAVCBatch@2@@Z
 * Callers:
 *     ?KeepOrDeferBatches@CConnection@DirectComposition@@AEAAX_KPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?DereferenceBatch@CSynchronizationInfo@DirectComposition@@QEBAXXZ
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 */

void __fastcall DirectComposition::CConnection::UpdateSynchronizationObjects(
        DirectComposition::CConnection *this,
        struct DirectComposition::CBatch *a2)
{
  struct DirectComposition::CBatch *v2; // rbx
  __int64 v4; // rax
  DirectComposition::CSynchronizationInfo *v5; // rdi
  bool v6; // zf
  __int64 v7; // rdx
  __int64 v8; // r8
  bool v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *((_QWORD *)v2 + 10);
      if ( v4 )
      {
        v5 = (DirectComposition::CSynchronizationInfo *)(v4 + 24);
        if ( *(_BYTE *)(v4 + 33) )
        {
          v6 = (*((_BYTE *)v2 + 32) & 0x20) == 0;
          v9 = 0;
          v10 = 0;
          if ( !v6
            && (!DirectComposition::CBatch::ShouldDefer(
                   v2,
                   *((_QWORD *)this + 20),
                   &v9,
                   (enum DirectComposition::CBatch::DeferReason *)&v10)
             || v10 == 6) )
          {
            DirectComposition::CSynchronizationInfo::DereferenceBatch(v5, v7, v8);
            *((_BYTE *)v2 + 32) &= ~0x20u;
          }
        }
      }
      v2 = *(struct DirectComposition::CBatch **)v2;
    }
    while ( v2 );
  }
}
