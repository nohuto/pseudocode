/*
 * XREFs of PopDiagTraceBsdWriteTime
 * Callers:
 *     PopWriteBsdPoInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall PopDiagTraceBsdWriteTime(int a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp-39h] BYREF
  int v5; // [rsp+34h] [rbp-35h] BYREF
  __int64 v6; // [rsp+38h] [rbp-31h] BYREF
  __int64 v7; // [rsp+40h] [rbp-29h] BYREF
  char v8[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v9; // [rsp+70h] [rbp+7h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  __int64 *v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  int *v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]
  __int64 *v15; // [rsp+A0h] [rbp+37h]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]

  if ( (a3 < 0 || a2) && (unsigned int)dword_140E075F8 > 5 && (qword_140E07608 & 0x200000000000LL) != 0 )
  {
    result = qword_140E07610 & 0x200000000000LL;
    if ( (qword_140E07610 & 0x200000000000LL) == qword_140E07610 )
    {
      v4 = a1;
      v9 = &v4;
      v6 = a2;
      v5 = a3;
      v11 = &v6;
      v10 = 4LL;
      v13 = &v5;
      v15 = &v7;
      v12 = 8LL;
      v14 = 4LL;
      v7 = 0x1000000LL;
      v16 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, byte_14004B420, 0LL, 0LL, 6, v8);
    }
  }
  return result;
}
