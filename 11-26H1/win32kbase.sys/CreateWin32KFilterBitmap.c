/*
 * XREFs of ?CreateWin32KFilterBitmap@@YAJKQEBQEBDHKPEAE@Z
 * Callers:
 *     InitializeWin32KSyscallFilter
 * Callees:
 *     ?RtlStringCbPrintfA@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CreateWin32KFilterBitmap(
        unsigned int a1,
        const char *const *const a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // ebx
  __int64 i; // rdi
  __int64 (*ExportedRoutineByName)(void); // rax
  int v11; // eax
  unsigned __int64 v12; // rcx
  CHAR RoutineName[272]; // [rsp+20h] [rbp-148h] BYREF

  v5 = 0;
  if ( !a1 || !a2 || !a5 )
  {
    return 3221225485LL;
  }
  memset(a5, 255, a4);
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    if ( (int)RtlStringCbPrintfA(RoutineName, 260LL, "__win32kstub_%s", a2[i]) < 0 )
    {
      return 3221225485LL;
    }
    ExportedRoutineByName = (__int64 (*)(void))RtlFindExportedRoutineByName(gpvWin32kImageBase, RoutineName);
    if ( ExportedRoutineByName )
    {
      v11 = ExportedRoutineByName();
      v12 = (unsigned __int64)v11 >> 3;
      if ( (unsigned int)v12 >= a4 )
      {
        return (unsigned int)-1073741789;
      }
      a5[(unsigned int)v12] ^= 1 << (v11 & 7);
    }
    else
    {
      v5 = -1073741702;
    }
    memset(RoutineName, 0, 0x104uLL);
  }
  return v5;
}
