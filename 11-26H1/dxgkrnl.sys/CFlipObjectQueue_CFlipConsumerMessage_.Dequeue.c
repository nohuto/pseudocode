/*
 * XREFs of ?Dequeue@?$CFlipObjectQueue@VCFlipConsumerMessage@@@@QEAAPEAVCFlipConsumerMessage@@XZ
 * Callers:
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 *     NtFlipObjectReadNextMessageToProducer
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipObjectQueue<CFlipConsumerMessage>::Dequeue(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // rdx

  v1 = *a1;
  v2 = (*a1 - 48) & -(__int64)(*a1 != 0);
  if ( !*a1 )
  {
    v1 = 48LL;
  }
  v3 = v1 & -(__int64)(v2 != 0);
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v5 = *(_QWORD **)((v1 & -(__int64)(v2 != 0)) + 8), *v5 != v3) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  result = v2;
  v7 = (_QWORD *)(v1 & -(__int64)(v2 != 0));
  v7[1] = v7;
  *v7 = v7;
  return result;
}
