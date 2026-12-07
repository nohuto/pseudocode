/*
 * XREFs of XmImulOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmImulOp(int *a1)
{
  int v1; // eax
  __int64 v2; // r10
  char v3; // r9
  char v4; // r9^1
  bool v5; // zf
  int v6; // r9d
  __int16 v7; // r9
  __int16 v8; // r9d^2
  int v9; // ecx
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp+8h]

  v1 = a1[30];
  if ( v1 )
  {
    if ( v1 == 3 )
    {
      v12 = a1[26] * (__int64)a1[27];
      XmStoreResult((__int64)a1, a1[26] * a1[27]);
      v5 = HIDWORD(v12) == v6 >> 31;
    }
    else
    {
      XmStoreResult((__int64)a1, (unsigned __int16)(*((_WORD *)a1 + 52) * *((_WORD *)a1 + 54)));
      v5 = v8 == (__int16)(v7 >> 15);
    }
  }
  else
  {
    XmStoreResult((__int64)a1, (unsigned __int8)(*((_BYTE *)a1 + 104) * *((_BYTE *)a1 + 108)));
    v5 = v4 == (char)(v3 >> 7);
  }
  if ( v5 )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = 1;
    v10 = 2048;
  }
  result = v10 | v9 & 0xFFFFF7FF | *(_DWORD *)(v2 + 16) & 0xFFFFF7FE;
  *(_DWORD *)(v2 + 16) = result;
  return result;
}
