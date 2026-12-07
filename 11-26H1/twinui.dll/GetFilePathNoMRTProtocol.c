/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 * Callers:
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall GetFilePathNoMRTProtocol(unsigned __int16 *a1, char *a2)
{
  int v4; // ebx
  int v5; // edx
  unsigned __int64 cchCount1; // [rsp+58h] [rbp+20h] BYREF

  cchCount1 = 0LL;
  v4 = StringCchLengthW(a1, 0x104uLL, &cchCount1);
  if ( v4 >= 0 )
  {
    v5 = 11;
    if ( (int)cchCount1 < 11 )
    {
      v5 = cchCount1;
    }
    if ( CompareStringOrdinal(a1, v5, L"ms-appx:///", 11, 1) == 2 )
    {
      v4 = StringCchCopyW(a2, 260LL, (char *)a1 + 22);
      if ( v4 >= 0 )
      {
        FixSlashesAndColonW((__int64)a2);
      }
    }
    else
    {
      return (unsigned int)StringCchCopyW(a2, 260LL, (char *)a1);
    }
  }
  return (unsigned int)v4;
}
