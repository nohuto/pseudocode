/*
 * XREFs of ?EmitUpdateCommands@CExpressionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetNodesInfo@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetReferenceInfo@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSources@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CBaseExpressionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdatesCompletedForResource@CResourceMarshaler@DirectComposition@@QEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_5d2c9c98b8030bbbdf417c93e21215cf___lambda_9a4a792e507a248f30b7fafb5b4b5849___
 */

char __fastcall DirectComposition::CExpressionMarshaler::EmitUpdateCommands(
        DirectComposition::CExpressionMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // di
  unsigned int v5; // r9d
  __int64 v7; // [rsp+20h] [rbp-18h]
  DirectComposition::CExpressionMarshaler *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CBaseExpressionMarshaler::EmitUpdateCommands(this, a2) )
  {
    if ( DirectComposition::CExpressionMarshaler::EmitSetSources(this, a2)
      && DirectComposition::CExpressionMarshaler::EmitSetReferenceInfo(this, a2) )
    {
      if ( DirectComposition::CExpressionMarshaler::EmitSetNodesInfo(this, a2) )
      {
        if ( (*((_DWORD *)this + 4) & 0x1000) == 0
          || (v5 = *((_DWORD *)this + 42), *((_DWORD *)this + 43) >= v5)
          || (v8 = this,
              DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_5d2c9c98b8030bbbdf417c93e21215cf___lambda_9a4a792e507a248f30b7fafb5b4b5849___(
                (__int64)this,
                a2,
                (unsigned int *)this + 43,
                v5,
                v7,
                (__int64)&v8)) )
        {
          if ( DirectComposition::CResourceMarshaler::EmitUpdatesCompletedForResource(this, a2) )
          {
            return 1;
          }
        }
      }
    }
  }
  return v4;
}
