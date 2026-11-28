/*
 * XREFs of ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180581568
 * Callers:
 *     CreateFileWithUsnSourceInfo @ 0x180581680 (CreateFileWithUsnSourceInfo.c)
 * Callees:
 *     GetLastError_0 @ 0x1801575D8 (GetLastError_0.c)
 */

__int64 __fastcall SuccessResultFromWin32Handle(void *a1, void **a2)
{
  signed int LastError_0; // eax
  unsigned int v3; // ecx

  *a2 = a1;
  if ( a1 == (void *)-1LL )
  {
    LastError_0 = GetLastError_0();
    v3 = LastError_0;
    if ( LastError_0 > 0 )
      return (unsigned __int16)LastError_0 | 0x80070000;
  }
  else
  {
    return (unsigned __int16)GetLastError_0() | 0x70000u;
  }
  return v3;
}
