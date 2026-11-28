/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x180129FD4
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x180129F6C (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(const WCHAR *a1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_180717700[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_180718230);
    if ( !word_180717700[0] )
      StringCchCopyW((char *)word_180717700, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_180718230);
  }
  if ( PathIsEqualOrSubFolder(word_180717700, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x20, a1)
    || PathIsEqualOrSubFolder((const WCHAR *)0x3B, a1) )
  {
    return 1;
  }
  return v1;
}
