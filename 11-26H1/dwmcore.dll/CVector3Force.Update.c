/*
 * XREFs of ?Update@CVector3Force@@QEAA?AUD2DVector3@@MPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?AdvanceToTime@CVector3ForceEvaluator@@QEAA?AUD2DVector3@@MPEAUIAccelerator@@00@Z
 *     ?Reset@CVector3ForceEvaluator@@QEAAXUD2DVector3@@0PEAUIAccelerator@@11@Z
 */

__int64 __fastcall CVector3Force::Update(__int64 a1, __int64 a2, float a3)
{
  struct IAccelerator **v3; // rdi
  struct IAccelerator **v4; // rsi
  struct IAccelerator **v5; // r14
  __int64 v9; // xmm0_8
  struct IAccelerator *v10; // r9
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]

  v3 = (struct IAccelerator **)(a1 + 304);
  v4 = (struct IAccelerator **)(a1 + 296);
  v5 = (struct IAccelerator **)(a1 + 288);
  if ( (*(_BYTE *)(a1 + 352) & 1) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 328);
    v10 = *v5;
    LODWORD(v12) = *(_DWORD *)(a1 + 336);
    LODWORD(v14) = *(_DWORD *)(a1 + 324);
    CVector3ForceEvaluator::Reset(
      (_BYTE *)(a1 + 16),
      (float *)&v13,
      (float *)&v11,
      v10,
      *v4,
      *v3,
      v9,
      v12,
      *(_QWORD *)(a1 + 316),
      v14);
    *(_BYTE *)(a1 + 352) |= 1u;
  }
  CVector3ForceEvaluator::AdvanceToTime(a1 + 16, a2, a3 - *(float *)(a1 + 312), *v5, *v4, *v3);
  return a2;
}
