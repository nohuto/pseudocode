/*
 * XREFs of ?Enqueue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipObjectQueue<CFlipPresentUpdate>::Enqueue(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  _QWORD *v3; // r8
  __int64 result; // rax

  v2 = (_QWORD *)((a2 + 24) & -(__int64)(a2 != 0));
  v3 = *(_QWORD **)(a1 + 8);
  if ( *v3 != a1 )
  {
    __fastfail(3u);
  }
  *v2 = a1;
  result = a2 + 32;
  if ( !a2 )
  {
    result = 8LL;
  }
  *(_QWORD *)result = v3;
  *v3 = v2;
  *(_QWORD *)(a1 + 8) = v2;
  return result;
}
