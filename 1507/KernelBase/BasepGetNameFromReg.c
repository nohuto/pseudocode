/*
 * XREFs of BasepGetNameFromReg @ 0x1800219A4
 * Callers:
 *     GetComputerNameExW @ 0x1800215C0 (GetComputerNameExW.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18002BCEC (BasepGetNameNonVolatileFromReg.c)
 * Callees:
 *     BasepGetValueFromReg @ 0x180021404 (BasepGetValueFromReg.c)
 */

__int64 __fastcall BasepGetNameFromReg(const WCHAR *a1, const WCHAR *a2, char *a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 2 * *a4;
  result = BasepGetValueFromReg(a1, a2, a3, &v9);
  v7 = v9 >> 1;
  *a4 = v9 >> 1;
  if ( (int)result >= 0 )
  {
    if ( !v7 )
      return 3221225701LL;
    v8 = v7 - 1;
    if ( *(_WORD *)&a3[2 * v8] )
      return 3221225701LL;
    else
      *a4 = v8;
  }
  return result;
}
