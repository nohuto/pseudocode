/*
 * XREFs of HalpAcpiGetTableFromBios
 * Callers:
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 * Callees:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 */

_DWORD *__fastcall HalpAcpiGetTableFromBios(__int64 a1, int a2, char *a3, char *a4, _DWORD *a5, __int64 *a6)
{
  unsigned __int64 v6; // rbp
  _DWORD *result; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  _DWORD *v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // rdi
  __int64 i; // r15
  __int64 v19; // rax
  char *TableWork; // rax
  int v21; // [rsp+88h] [rbp+10h] BYREF
  char *v22; // [rsp+90h] [rbp+18h]
  char *v23; // [rsp+98h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  v6 = 0LL;
  v21 = 0;
  if ( a2 == 1413763922 || a2 == 1413763928 )
  {
    return (_DWORD *)v6;
  }
  if ( a2 == 1413763908 )
  {
    TableWork = HalpAcpiGetTableWork(a1, 1346584902, 0LL, 0LL);
    if ( !TableWork )
    {
      return (_DWORD *)v6;
    }
    if ( (unsigned __int8)TableWork[8] < 3u || (v14 = *(_QWORD *)(TableWork + 140)) == 0 )
    {
      v14 = *((unsigned int *)TableWork + 10);
    }
    v6 = HalpAcpiCheckAndMapTable(a1, v14, 0x24u, 1413763908, a3, a4, 1, &v21);
LABEL_14:
    *a5 = v21;
    if ( v6 )
    {
      *a6 = v14;
    }
    return (_DWORD *)v6;
  }
  result = HalpAcpiGetRsdt(a1);
  v12 = result;
  if ( result )
  {
    v13 = (unsigned int)result[1];
    v14 = 0LL;
    if ( *result == 1413763922 )
    {
      v12 = 0LL;
      v15 = result;
      v19 = 36LL;
      if ( (unsigned int)v13 < 0x24 )
      {
        v19 = v13;
      }
      v17 = (unsigned __int64)(v13 - v19) >> 2;
    }
    else
    {
      v15 = 0LL;
      v16 = 36LL;
      if ( (unsigned int)v13 < 0x24 )
      {
        v16 = (unsigned int)v13;
      }
      v17 = (unsigned __int64)(v13 - v16) >> 3;
    }
    for ( i = 0LL; (unsigned int)i < (unsigned int)v17; i = (unsigned int)(i + 1) )
    {
      if ( v12 )
      {
        v14 = *(_QWORD *)&v12[2 * i + 9];
      }
      else
      {
        v14 = (unsigned int)v15[i + 9];
      }
      v6 = HalpAcpiCheckAndMapTable(a1, v14, 0x24u, a2, v22, v23, 1, &v21);
      if ( v6 )
      {
        break;
      }
    }
    goto LABEL_14;
  }
  return result;
}
