/*
 * XREFs of AslpImageFirstSectionUma
 * Callers:
 *     AslpFileGetExeWrapper
 *     AslpImageRvaToSectionUma
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpMemoryCheckFileBounds
 *     MmIsUserAddress
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AslpImageFirstSectionUma(_WORD *a1, unsigned __int16 **a2, __int64 a3)
{
  unsigned __int16 *v6; // rbx
  int ImageNtHeader; // eax
  unsigned __int16 UShortFromUser; // di
  __int64 v10; // rcx
  __int16 v11; // r11
  unsigned __int16 *v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( !a2 || (v6 = *a2, (v12 = v6) == 0LL) || !AslpMemoryCheckFileBounds((unsigned __int64)v6, 0x108uLL, a3) )
  {
    ImageNtHeader = AslpFileGetImageNtHeader(&v12, a3);
    if ( ImageNtHeader < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpImageFirstSectionUma",
        5388LL,
        (__int64)"AslpFileGetImageNtHeader failed [%x]",
        ImageNtHeader);
      return 0LL;
    }
    v6 = v12;
    if ( a2 )
    {
      *a2 = v12;
    }
  }
  if ( MmIsUserAddress(v6) )
  {
    UShortFromUser = RtlReadUShortFromUser(v6 + 10);
    RtlReadUShortFromUser(v6 + 3);
  }
  else
  {
    UShortFromUser = v6[10];
  }
  if ( !AslpMemoryCheckFileBounds((unsigned __int64)v6 + UShortFromUser + 24, 0x28uLL, a3) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    *a1 = v11;
  }
  return v10;
}
