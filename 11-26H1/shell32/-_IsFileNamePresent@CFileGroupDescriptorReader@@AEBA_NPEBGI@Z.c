/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804CF8EC
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804CE6C8 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804CE580 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsFileNamePresent(
        CFileGroupDescriptorReader *this,
        LPCWCH lpString2,
        unsigned int a3)
{
  unsigned int i; // ebx
  char result; // al
  struct _FILEDESCRIPTORW v8; // [rsp+30h] [rbp-278h] BYREF

  for ( i = 0; ; ++i )
  {
    result = 0;
    if ( i >= a3 )
      break;
    memset_0(&v8, 0, sizeof(v8));
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v8) >= 0
      && CompareStringOrdinal(v8.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return result;
}
