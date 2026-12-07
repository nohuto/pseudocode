/*
 * XREFs of VslSlowFlushSecureRangeList
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpSecureFlushLargeRangeList
 *     HvlpSlowFlushListTbEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslSlowFlushSecureRangeList(
        unsigned __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  int v7; // r12d
  __int16 v8; // r13
  char v10; // bl
  __int64 v11; // r14
  __int64 i; // rcx
  __int64 result; // rax
  char v14; // [rsp+20h] [rbp-89h]
  _BYTE v15[8]; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-71h]
  char v17; // [rsp+40h] [rbp-69h]
  int v18; // [rsp+41h] [rbp-68h]
  __int16 v19; // [rsp+45h] [rbp-64h]
  char v20; // [rsp+47h] [rbp-62h]
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]

  v7 = a1 >> 8;
  v8 = HIDWORD(a1) >> 8;
  v10 = a1;
  v11 = a4;
  v14 = HIBYTE(a1);
  memset_0(v15, 0, 0x68uLL);
  if ( KeGetCurrentIrql() > 2u )
  {
    result = 255LL;
LABEL_10:
    *a6 = 0;
    return result;
  }
  if ( a3 == 1 )
  {
    v16 = KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v11; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(a5 + a2 + 8 * i) < 0x7FFFFFFF0000uLL )
      {
        goto LABEL_6;
      }
    }
    result = 0LL;
    goto LABEL_10;
  }
LABEL_6:
  v22 = a5;
  v20 = v14;
  LOBYTE(i) = 2;
  v17 = v10;
  v18 = v7;
  v19 = v8;
  v21 = v11;
  result = VslpEnterIumSecureMode(i, 258LL, 0LL, v15, v14);
  if ( (int)result >= 0 )
  {
    *a6 = v17;
  }
  return result;
}
