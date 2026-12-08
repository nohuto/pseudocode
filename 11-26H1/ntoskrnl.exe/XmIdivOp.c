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
  _DWORD *v6; // r10
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // r11d
  __int64 v13; // [rsp+30h] [rbp+8h]

  v2 = *(int *)(a1 + 108);
  if ( !(_DWORD)v2 )
  {
    longjmp((_JBTYPE *)(a1 + 160), 2);
  }
  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 )
  {
    v6 = (_DWORD *)(a1 + 32);
    if ( v3 == 1 )
    {
      v7 = (*(unsigned __int16 *)(a1 + 24) | (*(unsigned __int16 *)v6 << 16)) / *(__int16 *)(a1 + 108);
      if ( v7 >> 16 == -__CFSHR__(v7, 16) )
      {
        LODWORD(v5) = (unsigned __int16)v7;
        goto LABEL_11;
      }
    }
    else
    {
      HIDWORD(v13) = *v6;
      LODWORD(v13) = *(_DWORD *)(a1 + 24);
      v5 = v13 / v2;
      if ( HIDWORD(v5) == (int)v5 >> 31 )
      {
        goto LABEL_11;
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
  LODWORD(v5) = (unsigned __int8)v4;
LABEL_11:
  XmStoreResult(a1, v5);
  *(_QWORD *)(v8 + 88) = v9;
  return XmStoreResult(v10, v11);
}
