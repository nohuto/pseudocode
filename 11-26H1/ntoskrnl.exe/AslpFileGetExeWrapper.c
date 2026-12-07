/*
 * XREFs of AslpFileGetExeWrapper
 * Callers:
 *     AslpFileGetExeWrapperAttribute
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpFileHasActiveMarkWrapper
 *     AslpFileHasSecuromWrapper
 *     AslpHasStarForceWrapper
 *     AslpImageFirstSectionUma
 *     MmIsUserAddress
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AslpFileGetExeWrapper(_DWORD *a1, __int64 a2)
{
  int ImageNtHeader; // eax
  unsigned int HasActiveMarkWrapper; // ebx
  unsigned __int16 *v7; // rbx
  char *v8; // rax
  char *v9; // r15
  unsigned int *v10; // rdi
  bool v11; // zf
  unsigned __int16 v12; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF
  void *Address; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0;
  *a1 = 0;
  Address = 0LL;
  v12 = 0;
  if ( *(_QWORD *)(a2 + 24) >= 0x100000000uLL )
  {
    return 0LL;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&Address, a2);
  HasActiveMarkWrapper = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v7 = (unsigned __int16 *)Address;
    if ( MmIsUserAddress(Address) )
    {
      if ( (unsigned __int16)RtlReadUShortFromUser(v7 + 12) != 267 )
      {
        return 0LL;
      }
    }
    else if ( v7[12] != 267 )
    {
      return 0LL;
    }
    v8 = (char *)AslpImageFirstSectionUma(&v12, (unsigned __int16 **)&Address, a2);
    v9 = v8;
    if ( !v8 )
    {
      HasActiveMarkWrapper = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileGetExeWrapper", 4000LL, (__int64)"AslpImageFirstSectionUma failed");
      return HasActiveMarkWrapper;
    }
    if ( (unsigned int)AslpFileHasSecuromWrapper(v8, v12) )
    {
      *a1 = 1;
      return 0;
    }
    v10 = (unsigned int *)Address;
    HasActiveMarkWrapper = AslpFileHasActiveMarkWrapper(&v13, (__int64)Address, a2);
    if ( (HasActiveMarkWrapper & 0x80000000) != 0 )
    {
      if ( HasActiveMarkWrapper == -1073741275 )
      {
        AslLogCallPrintf(
          2LL,
          (__int64)"AslpFileGetExeWrapper",
          4024LL,
          (__int64)"AslpFileHasActiveMarkWrapper failed (FileSize: %I64u) [%x]",
          *(_QWORD *)(a2 + 24),
          -1073741275);
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetExeWrapper",
          4026LL,
          (__int64)"AslpFileHasActiveMarkWrapper failed [%x]",
          HasActiveMarkWrapper);
      }
      return HasActiveMarkWrapper;
    }
    if ( v13 )
    {
      *a1 = 2;
      return 0;
    }
    if ( MmIsUserAddress(v10) )
    {
      if ( (unsigned int)RtlReadULongFromUser(v10) != 17744 || RtlReadUCharFromUser((__int64)v10 + 26) != 83 )
      {
        goto LABEL_29;
      }
      v11 = RtlReadUCharFromUser((__int64)v10 + 27) == 82;
    }
    else
    {
      if ( *v10 != 17744 || *((_BYTE *)v10 + 26) != 83 )
      {
        goto LABEL_29;
      }
      v11 = *((_BYTE *)v10 + 27) == 82;
    }
    if ( v11 )
    {
      *a1 = 3;
      return 0;
    }
LABEL_29:
    if ( (unsigned int)AslpHasStarForceWrapper(v9, v12) )
    {
      *a1 = 4;
    }
    return 0;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslpFileGetExeWrapper",
    3964LL,
    (__int64)"AslpFileGetImageNtHeader failed [%x]",
    ImageNtHeader);
  return HasActiveMarkWrapper;
}
