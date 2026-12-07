/*
 * XREFs of PopEnlargeHiberFile
 * Callers:
 *     PopTransitionToSleep
 * Callees:
 *     MmGetNumberOfPhysicalPages
 *     PopResizeHiberFile
 */

__int64 __fastcall PopEnlargeHiberFile(bool *a1)
{
  __int64 NumberOfPhysicalPages; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v5; // r9d
  unsigned __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  qword_140F131C8 = qword_140F11330;
  NumberOfPhysicalPages = MmGetNumberOfPhysicalPages(0);
  v3 = NumberOfPhysicalPages << 12;
  v4 = NumberOfPhysicalPages;
  v5 = PopResizeHiberFile(NumberOfPhysicalPages << 12, &v7, &v8);
  if ( v5 >= 0 )
  {
    qword_140F131D8 = v7;
    qword_140F131E0 = v8;
    qword_140F131D0 = v3;
    if ( a1 )
    {
      *a1 = (unsigned int)(409600 * v4 / v7) < 0x28;
    }
  }
  return (unsigned int)v5;
}
