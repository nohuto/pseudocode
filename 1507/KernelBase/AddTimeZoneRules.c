/*
 * XREFs of AddTimeZoneRules @ 0x1800BEF04
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800BF930 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800BFBE0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetCutOverTime @ 0x1800534EC (GetCutOverTime.c)
 *     SystemTimeToFileTime @ 0x1800535F0 (SystemTimeToFileTime.c)
 *     AddTimeZoneRule @ 0x1800BEE5C (AddTimeZoneRule.c)
 *     RtlpGetLastBias @ 0x1800BF34C (RtlpGetLastBias.c)
 */

__int64 __fastcall AddTimeZoneRules(__int64 a1, __int64 a2, WORD a3, int a4)
{
  int v5; // r14d
  int v7; // r15d
  int LastBias; // r12d
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 QuadPart; // rax
  LARGE_INTEGER *v14; // r8
  int v15; // edx
  int v16; // r9d
  __int64 *p_FileTime; // r8
  LARGE_INTEGER v18; // [rsp+30h] [rbp-30h] BYREF
  struct _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  struct _FILETIME v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  SYSTEMTIME SystemTime; // [rsp+50h] [rbp-10h] BYREF
  LARGE_INTEGER v23; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 84);
  v7 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 168);
  SystemTime.wDayOfWeek = 0;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  SystemTime.wMonth = 1;
  SystemTime.wDay = 1;
  SystemTime.wYear = a3 + 1;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  LastBias = RtlpGetLastBias(a2);
  v21 = *(_QWORD *)&FileTime + 600000000LL * LastBias;
  if ( *(_WORD *)(a2 + 70) && *(_WORD *)(a2 + 154) )
  {
    SystemTime.wYear = a3;
    SystemTimeToFileTime(&SystemTime, &v20);
    result = GetCutOverTime((PTIME_FIELDS)(a2 + 68), (PTIME_FIELDS)(a2 + 152), (PLARGE_INTEGER)&v20, &v23, &v18);
    if ( !(_DWORD)result )
      return result;
    if ( a4 )
    {
      v12 = 600000000LL * v7 + v23.QuadPart;
      v23.QuadPart = v12;
      QuadPart = 600000000LL * v5 + v18.QuadPart;
      v18.QuadPart = QuadPart;
    }
    else
    {
      QuadPart = v18.QuadPart;
      v12 = v23.QuadPart;
    }
    if ( *(_WORD *)(a2 + 70) == 1 && *(_WORD *)(a2 + 72) == 1 && !*(_WORD *)(a2 + 74) && !*(_WORD *)(a2 + 76) )
    {
      v12 &= -(__int64)(*(_WORD *)(a2 + 78) != 0);
      v23.QuadPart = v12;
    }
    if ( *(_WORD *)(a2 + 154) == 1 && *(_WORD *)(a2 + 156) == 1 && !*(_WORD *)(a2 + 158) && !*(_WORD *)(a2 + 160) )
    {
      QuadPart &= -(__int64)(*(_WORD *)(a2 + 162) != 0);
      v18.QuadPart = QuadPart;
    }
    if ( QuadPart >= v12 )
    {
      AddTimeZoneRule(a1, v7, (__int64 *)&v23, a4);
      v14 = &v18;
      v15 = v5;
    }
    else
    {
      AddTimeZoneRule(a1, v5, (__int64 *)&v18, a4);
      v14 = &v23;
      v15 = v7;
    }
    AddTimeZoneRule(a1, v15, (__int64 *)v14, a4);
  }
  if ( a4 )
  {
    v16 = a4;
    p_FileTime = &v21;
  }
  else
  {
    v16 = 0;
    p_FileTime = (__int64 *)&FileTime;
  }
  AddTimeZoneRule(a1, LastBias, p_FileTime, v16);
  return 1LL;
}
