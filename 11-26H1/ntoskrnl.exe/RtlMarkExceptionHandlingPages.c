/*
 * XREFs of RtlMarkExceptionHandlingPages
 * Callers:
 *     MiCaptureImageExceptionValues
 * Callees:
 *     RtlpConvertFunctionEntry
 *     RtlpSearchFunctionTable
 *     RtlSetBits
 */

__int64 __fastcall RtlMarkExceptionHandlingPages(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        PRTL_BITMAP BitMapHeader)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned int v9; // r14d
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  int v12; // r12d
  unsigned __int64 v13; // r8
  _BYTE *v14; // rbx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rax
  unsigned __int64 v18; // rbp
  unsigned int *v19; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // [rsp+70h] [rbp+8h]

  if ( a3 >= a1 )
  {
    v7 = a1 + a2;
    v8 = a4 + a3;
    v22 = v8;
    if ( v8 <= v7 )
    {
      v9 = a4 / 0xC;
      if ( a4 == 12 * (a4 / 0xCuLL) )
      {
        RtlSetBits(BitMapHeader, (a3 - a1) >> 12, ((a3 - a1 + a4 + 4095LL) >> 12) - ((a3 - a1) >> 12));
        v10 = 0LL;
LABEL_5:
        if ( (unsigned int)v10 >= v9 )
        {
          return 0LL;
        }
        v11 = a3 + 12 * v10;
        while ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
        {
          v21 = RtlpConvertFunctionEntry(v11, a1);
          v11 = v21;
          if ( v21 >= a3 && v21 + 12 <= v8 )
          {
            break;
          }
          if ( v21 < a1 || v21 > v7 - 12 )
          {
            return 3221225727LL;
          }
          RtlSetBits(
            BitMapHeader,
            (v21 - a1) >> 12,
            ((unsigned __int64)(((_WORD)v21 - (_WORD)a1) & 0xFFF) + 12 > 0x1000) + 1);
        }
        v12 = 0;
        while ( 1 )
        {
          v13 = *(unsigned int *)(v11 + 8);
          v14 = (_BYTE *)(v13 + a1);
          if ( v13 + a1 < a1 || (unsigned __int64)(v14 + 6) > v7 )
          {
            break;
          }
          v15 = (unsigned __int8)v14[2];
          v16 = v14[2] & 1;
          if ( (*v14 & 0x20) != 0 )
          {
            v17 = (unsigned int)(2 * (v15 + v16) + 18);
          }
          else
          {
            v17 = (*v14 & 0x18) != 0 ? (unsigned int)(2 * (v15 + v16) + 14) : (unsigned int)(2 * v16 + 2 * v15 + 6);
          }
          if ( (unsigned __int64)&v14[v17] > v7 )
          {
            break;
          }
          RtlSetBits(BitMapHeader, v13 >> 12, (((unsigned int)v17 + 4095LL + v13) >> 12) - (v13 >> 12));
          if ( (*v14 & 0x20) == 0 )
          {
            goto LABEL_16;
          }
          if ( (unsigned int)++v12 > 0x20 )
          {
            return 3221225727LL;
          }
          v18 = ((unsigned __int8)v14[2] + 1LL) & 0xFFFFFFFFFFFFFFFEuLL;
          v19 = RtlpSearchFunctionTable(a3, v9, a1 + *(unsigned int *)&v14[2 * v18 + 4], a1);
          if ( v19 )
          {
            if ( v19[2] == *(_DWORD *)&v14[2 * v18 + 12] )
            {
LABEL_16:
              v8 = v22;
              v10 = (unsigned int)(v10 + 1);
              goto LABEL_5;
            }
          }
          v11 = (unsigned __int64)&v14[2 * v18 + 4];
        }
      }
    }
  }
  return 3221225727LL;
}
