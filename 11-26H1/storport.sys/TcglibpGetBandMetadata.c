/*
 * XREFs of TcglibpGetBandMetadata
 * Callers:
 *     TcglibGetBandMetadata
 * Callees:
 *     TcglibEalLogCommand
 *     TcglibpCallMethod
 */

__int64 __fastcall TcglibpGetBandMetadata(
        int **a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // esi
  __int64 result; // rax
  __int64 v12; // r15
  int *v13; // rcx
  _QWORD v14[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]

  v7 = 0;
  result = 0LL;
  v14[1] = 0LL;
  v16 = 0;
  v12 = a3;
  while ( a5 )
  {
    v14[0] = v7;
    v13 = *a1;
    v14[2] = a6;
    v15 = a5;
    TcglibEalLogCommand(v13, "GetBandMetadata", 0, 22, v7, a5);
    result = TcglibpCallMethod(
               (__int64)a1,
               a2,
               (v12 + 4097) << 32,
               0x600000016LL,
               (__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))GenGetBandMetadataParams,
               (__int64)v14,
               0LL,
               0LL,
               (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ParseBandMetadata,
               (__int64)v14);
    if ( (int)result < 0 )
    {
      break;
    }
    a6 += v15;
    v7 += v15;
    a5 -= v15;
  }
  return result;
}
