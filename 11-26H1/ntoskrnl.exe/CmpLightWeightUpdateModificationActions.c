/*
 * XREFs of CmpLightWeightUpdateModificationActions
 * Callers:
 *     CmpLightWeightCreateModificationData
 * Callees:
 *     CmListGetNextElement
 */

char *__fastcall CmpLightWeightUpdateModificationActions(__int64 a1, __int64 a2)
{
  int v2; // r8d
  _QWORD **v3; // r9
  char *result; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = 32;
  v3 = (_QWORD **)(a2 + 208);
  while ( 1 )
  {
    result = CmListGetNextElement(v3, &v7, v2);
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 17) == 1 || *((_DWORD *)result + 17) == 3) && *((_QWORD *)result + 7) == v5 )
    {
      *((_QWORD *)result + 13) = v6;
    }
  }
  return result;
}
