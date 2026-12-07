/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z
 * Callers:
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall GetFutureFileTime(unsigned int a1, struct _FILETIME *a2)
{
  __int64 result; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  result = ULongLongMult(a1, 0x2710uLL, &v5);
  if ( (int)result >= 0 )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *(_QWORD *)&SystemTimeAsFileTime + v5 < *(_QWORD *)&SystemTimeAsFileTime )
    {
      return 2147942934LL;
    }
    else
    {
      result = 0LL;
      *a2 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + v5);
    }
  }
  return result;
}
