/*
 * XREFs of XmIdivOp
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 *     XmStoreResult
 */

_WORD *__fastcall XmIdivOp(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r10
  int v8; // r11d
  _DWORD *v9; // r10
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h]

  v2 = *(int *)(a1 + 108);
  if ( !(_DWORD)v2 )
  {
    longjmp((_JBTYPE *)(a1 + 160), 2);
  }
  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 )
  {
    v9 = (_DWORD *)(a1 + 32);
    if ( v3 == 1 )
    {
      v10 = (*(unsigned __int16 *)(a1 + 24) | (*(unsigned __int16 *)v9 << 16)) / *(__int16 *)(a1 + 108);
      if ( v10 >> 16 == -__CFSHR__(v10, 16) )
      {
        XmStoreResult(a1, (unsigned __int16)v10);
        goto LABEL_12;
      }
    }
    else
    {
      HIDWORD(v13) = *v9;
      LODWORD(v13) = *(_DWORD *)(a1 + 24);
      v11 = v13 / v2;
      if ( HIDWORD(v11) == (int)v11 >> 31 )
      {
        XmStoreResult(a1, v11);
        goto LABEL_12;
      }
    }
LABEL_10:
    longjmp((_JBTYPE *)(a1 + 160), 3);
  }
  v4 = *(__int16 *)(a1 + 24) / *(char *)(a1 + 108);
  if ( v4 >> 8 != -__CFSHR__(v4, 8) )
  {
    goto LABEL_10;
  }
  XmStoreResult(a1, (unsigned __int8)v4);
LABEL_12:
  *(_QWORD *)(v6 + 88) = v7;
  return XmStoreResult(v5, v8);
}
