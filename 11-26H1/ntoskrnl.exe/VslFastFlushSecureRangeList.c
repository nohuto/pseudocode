/*
 * XREFs of VslFastFlushSecureRangeList
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpFastFlushListTbEx
 *     HvlpSecureFlushLargeRangeList
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslFastFlushSecureRangeList(int a1, const void *a2, unsigned int a3, _BYTE *a4)
{
  __int64 Process; // rcx
  __int64 v9; // rbx
  char v10; // di
  __int64 result; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-A0h]
  _BYTE v14[96]; // [rsp+30h] [rbp-98h] BYREF

  memset_0(v12, 0, 0x68uLL);
  if ( KeGetCurrentIrql() > 2u )
  {
    result = 255LL;
LABEL_16:
    *a4 = 0;
    return result;
  }
  v9 = 0LL;
  v10 = 0;
  if ( a3 )
  {
    memmove(v14, a2, 8LL * a3);
    do
    {
      Process = 0x7FFFFFFF0000LL;
      if ( *((_QWORD *)a2 + v9) < 0x7FFFFFFF0000uLL )
      {
        v10 = 1;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < a3 );
  }
  if ( a1 != 1 )
  {
    v13 = 0LL;
    goto LABEL_10;
  }
  if ( !v10 )
  {
    result = 0LL;
    goto LABEL_16;
  }
  Process = (__int64)KeGetCurrentThread()->ApcState.Process;
  v13 = *(_QWORD *)(Process + 368) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_10:
  if ( (unsigned int)v9 < 0xB )
  {
    *(_QWORD *)&v14[8 * (unsigned int)(v9 + 1) - 8] = 0LL;
  }
  LOBYTE(Process) = 2;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _BYTE *))VslpEnterIumSecureMode)(Process, 257LL, 0LL, v12);
  if ( (int)result >= 0 )
  {
    *a4 = v14[0];
  }
  return result;
}
