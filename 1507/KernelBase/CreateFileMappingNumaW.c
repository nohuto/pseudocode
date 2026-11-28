/*
 * XREFs of CreateFileMappingNumaW @ 0x180022760
 * Callers:
 *     CreateFileMappingW @ 0x1800229A0 (CreateFileMappingW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateFileMappingNumaW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName,
        DWORD nndPreferred)
{
  ULONG AllocationAttributes; // edi
  ACCESS_MASK v11; // esi
  ULONG SectionPageProtection; // ebx
  _UNICODE_STRING *p_DestinationString; // r8
  int v14; // eax
  LARGE_INTEGER *v15; // r9
  ULONG v16; // ecx
  _DWORD v18[2]; // [rsp+48h] [rbp-41h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-39h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v22[56]; // [rsp+70h] [rbp-19h] BYREF

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_25;
  AllocationAttributes = flProtect & 0xDD800000;
  v11 = 983045;
  SectionPageProtection = flProtect & 0xDD800000 ^ flProtect;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v11 = 983047;
      break;
    case 0x40u:
      v11 = 983055;
      break;
    case 0x20u:
    case 0x80u:
      v11 = 983053;
      break;
    case 2u:
    case 8u:
      break;
    default:
LABEL_25:
      RtlSetLastWin32Error(0x57u);
      return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v14 = BaseFormatObjectAttributes(
          (__int64)v22,
          (__int64)lpFileMappingAttributes,
          (__int64)p_DestinationString,
          (__int64 *)&ObjectAttributes);
  if ( v14 < 0 )
  {
LABEL_30:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    v15 = (LARGE_INTEGER *)v18;
    v18[0] = dwMaximumSizeLow;
    v18[1] = dwMaximumSizeHigh;
  }
  else
  {
    v15 = 0LL;
  }
  if ( hFile == (HANDLE)-1LL )
  {
    hFile = 0LL;
    if ( !v15 )
      goto LABEL_25;
  }
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  v14 = NtCreateSection(&SectionHandle, v11, ObjectAttributes, v15, SectionPageProtection, AllocationAttributes, hFile);
  if ( v14 < 0 )
  {
    if ( v14 == -1073740702 || (unsigned int)(v14 + 1073740674) <= 1 )
      v14 = LdrAppxHandleIntegrityFailure((unsigned int)v14);
    goto LABEL_30;
  }
  if ( v14 == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
