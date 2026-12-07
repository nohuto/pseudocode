/*
 * XREFs of XmImulxOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmImulxOp(int *a1)
{
  int v1; // eax
  unsigned __int16 v2; // dx
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // rcx
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // r11
  int v10; // r9d
  int v11; // edx
  bool v12; // zf
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // rcx
  _WORD *v17; // r11
  __int64 v18; // [rsp+30h] [rbp+8h]

  v1 = a1[30];
  if ( v1 )
  {
    if ( v1 == 3 )
    {
      v18 = a1[27] * (__int64)a1[26];
      XmStoreResult((__int64)a1, a1[27] * a1[26]);
      *(_QWORD *)(v8 + 88) = v9;
      XmStoreResult(v8, SHIDWORD(v18));
      v12 = v11 == v10 >> 31;
    }
    else
    {
      XmStoreResult((__int64)a1, (unsigned __int16)(*((_WORD *)a1 + 54) * *((_WORD *)a1 + 52)));
      *(_QWORD *)(v14 + 88) = v15;
      XmStoreResult(v14, HIWORD(v13));
      v12 = *v17 == (unsigned __int16)(*(__int16 *)(v16 + 24) >> 15);
    }
    if ( v12 )
    {
      goto LABEL_3;
    }
    v3 = 1;
LABEL_10:
    v6 = 2048;
    goto LABEL_4;
  }
  v2 = *((char *)a1 + 108) * *((char *)a1 + 104);
  a1[30] = 1;
  XmStoreResult((__int64)a1, v2);
  if ( *(_BYTE *)(v4 + 25) != *(char *)(v5 + 24) >> 7 )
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
