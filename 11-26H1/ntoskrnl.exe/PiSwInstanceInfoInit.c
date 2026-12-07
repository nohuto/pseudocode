/*
 * XREFs of PiSwInstanceInfoInit
 * Callers:
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     PiSwInstanceInfoFree
 *     PnpAllocatePWSTR
 *     PnpConcatPWSTR
 */

__int64 __fastcall PiSwInstanceInfoInit(PVOID *a1, __int64 a2)
{
  int PWSTR; // ebx
  __int64 v6; // [rsp+30h] [rbp-8h]

  PWSTR = PnpConcatPWSTR(0xC8uLL, 0x57706E50u, a1, 2uLL, (char)L"SWD\\", *(_QWORD *)a2, v6);
  if ( PWSTR < 0 || (PWSTR = PnpAllocatePWSTR(*(_WORD **)(a2 + 16), 0xC8uLL, 0x57706E50u, a1 + 1), PWSTR < 0) )
  {
    PiSwInstanceInfoFree((__int64)a1);
  }
  return (unsigned int)PWSTR;
}
