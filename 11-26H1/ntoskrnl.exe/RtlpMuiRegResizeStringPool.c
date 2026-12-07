/*
 * XREFs of RtlpMuiRegResizeStringPool
 * Callers:
 *     RtlpMuiRegGetOrAddString
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     RtlpMuiRegCreateStringPool
 *     RtlULongLongToULong
 */

_QWORD *__fastcall RtlpMuiRegResizeStringPool(const void **P, __int16 a2, __int16 a3, char a4)
{
  _QWORD *v4; // rdi
  __int16 v7; // ax
  __int16 v8; // cx
  int v9; // r9d
  int v10; // r10d
  _QWORD *StringPool; // rax
  ULONG pulResult; // [rsp+38h] [rbp+10h] BYREF
  ULONG v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  pulResult = 0;
  v14 = 0;
  v7 = 4;
  if ( a2 >= 1 )
  {
    v7 = a2;
  }
  v8 = 40;
  if ( a3 >= 1 )
  {
    v8 = a3;
  }
  if ( P )
  {
    if ( v7 >= (int)*((unsigned __int16 *)P + 3)
      && v8 >= (int)*((unsigned __int16 *)P + 5)
      && RtlULongLongToULong(2LL * *((unsigned __int16 *)P + 2), &pulResult) >= 0
      && RtlULongLongToULong(2LL * *((unsigned __int16 *)P + 4), &v14) >= 0 )
    {
      StringPool = RtlpMuiRegCreateStringPool(v9, v10);
      v4 = StringPool;
      if ( StringPool )
      {
        memmove((void *)StringPool[2], P[2], pulResult);
        memmove((void *)v4[3], P[3], v14);
        *((_WORD *)v4 + 3) = *((_WORD *)P + 3);
        *((_WORD *)v4 + 5) = *((_WORD *)P + 5);
        if ( !a4 )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
    }
  }
  return v4;
}
