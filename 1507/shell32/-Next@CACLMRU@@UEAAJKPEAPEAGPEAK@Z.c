/*
 * XREFs of ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180104190
 * Callers:
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180103EB0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z @ 0x180104E50 (-GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z.c)
 *     EnumMRUListW @ 0x180104EFC (EnumMRUListW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall CACLMRU::Next(CACLMRU *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rdx
  HKEY v9; // rcx
  unsigned int v10; // edi
  PWSTR v12; // rax
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1088h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v7 = *((_QWORD *)this + 8);
    v8 = *((unsigned int *)this + 13);
    if ( v7 )
    {
      v10 = 1;
      if ( (unsigned int)v8 >= *((_DWORD *)this + 14) )
        return v10;
      *((_DWORD *)this + 13) = v8 + 1;
      if ( (int)EnumMRUListW(v7, v8, pszStart, 2085LL) <= 0 )
        return v10;
      if ( *((_DWORD *)this + 12) )
      {
        v12 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v12 )
          *v12 = 0;
      }
    }
    else
    {
      v9 = (HKEY)*((_QWORD *)this + 5);
      *((_DWORD *)this + 13) = v8 + 1;
      if ( (unsigned int)GetMRUEntry(v9, v8, pszStart, (unsigned int)a4) )
        return 1;
    }
    v10 = SHStrDupW(pszStart, a3);
    if ( (v10 & 0x80000000) == 0 )
      *a4 = 1;
    return v10;
  }
  return 1LL;
}
