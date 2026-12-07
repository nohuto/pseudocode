/*
 * XREFs of XmMulOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmMulOp(_DWORD *a1)
{
  int v1; // r9d
  int v2; // eax
  int v3; // r10d
  __int64 v4; // r11
  __int64 v5; // rcx
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // r10
  int v10; // edx
  bool v11; // zf
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // r10
  _WORD *v15; // r10
  unsigned __int64 v16; // [rsp+30h] [rbp+8h]

  v1 = a1[26] * a1[27];
  v2 = a1[30];
  v16 = (unsigned int)a1[26] * (unsigned __int64)(unsigned int)a1[27];
  if ( v2 )
  {
    if ( v2 == 3 )
    {
      XmStoreResult((__int64)a1, v1);
      *(_QWORD *)(v8 + 88) = v9;
      XmStoreResult(v8, SHIDWORD(v16));
      v11 = v10 == 0;
    }
    else
    {
      XmStoreResult((__int64)a1, (unsigned __int16)v1);
      *(_QWORD *)(v13 + 88) = v14;
      XmStoreResult(v13, HIWORD(v12));
      v11 = *v15 == 0;
    }
    if ( v11 )
    {
      goto LABEL_3;
    }
    v3 = 1;
LABEL_10:
    v6 = 2048;
    goto LABEL_4;
  }
  a1[30] = 1;
  XmStoreResult((__int64)a1, v1);
  if ( *(_BYTE *)(v5 + 25) )
  {
    goto LABEL_10;
  }
LABEL_3:
  v3 = 0;
  v6 = 0;
LABEL_4:
  result = v6 | v3 & 0xFFFFF7FF | *(_DWORD *)(v4 + 16) & 0xFFFFF7FE;
  *(_DWORD *)(v4 + 16) = result;
  return result;
}
