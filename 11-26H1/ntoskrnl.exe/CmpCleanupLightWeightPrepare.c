/*
 * XREFs of CmpCleanupLightWeightPrepare
 * Callers:
 *     CmpPrepareLightWeightTransaction
 * Callees:
 *     CmListGetNextElement
 *     CmpCleanupLightWeightUoWData
 */

void __fastcall CmpCleanupLightWeightPrepare(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rbx
  char *NextElement; // rax
  __int64 v6; // rdx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    v4 = (_QWORD **)(a1 + 16);
    while ( 1 )
    {
      NextElement = CmListGetNextElement(v4, &v7, 0);
      if ( !NextElement )
      {
        break;
      }
      CmpCleanupLightWeightUoWData((__int64)NextElement, v6, a3);
    }
  }
}
