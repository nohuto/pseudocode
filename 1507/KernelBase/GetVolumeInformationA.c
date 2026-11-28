/*
 * XREFs of GetVolumeInformationA @ 0x1800C2710
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetVolumeInformationW @ 0x18003FEF0 (GetVolumeInformationW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

BOOL __stdcall GetVolumeInformationA(
        LPCSTR lpRootPathName,
        LPSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const CHAR *v11; // rdx
  BOOL result; // eax
  __int16 v13; // cx
  NTSTATUS (__stdcall *v14)(PANSI_STRING, PCUNICODE_STRING, BOOLEAN); // rbx
  NTSTATUS v15; // eax
  NTSTATUS (__stdcall *v16)(PANSI_STRING, PCUNICODE_STRING, BOOLEAN); // rbx
  BOOL VolumeInformationW; // [rsp+40h] [rbp-78h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING SourceString; // [rsp+58h] [rbp-60h] BYREF
  _STRING v20; // [rsp+68h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-40h] BYREF
  _STRING v22; // [rsp+88h] [rbp-30h] BYREF

  VolumeInformationW = 0;
  v11 = "\\";
  if ( lpRootPathName )
    v11 = lpRootPathName;
  result = Basep8BitStringToDynamicUnicodeString(&UnicodeString, v11);
  if ( result )
  {
    DestinationString.Buffer = 0LL;
    SourceString.Buffer = 0LL;
    DestinationString.MaximumLength = 0;
    SourceString.MaximumLength = 0;
    v22.Buffer = lpVolumeNameBuffer;
    v13 = nVolumeNameSize + 1;
    v22.MaximumLength = nVolumeNameSize + 1;
    v20.Buffer = lpFileSystemNameBuffer;
    v20.MaximumLength = nFileSystemNameSize + 1;
    if ( lpVolumeNameBuffer
      && (DestinationString.MaximumLength = 2 * v13,
          (DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                              NtCurrentPeb()->ProcessHeap,
                                              KernelBaseGlobalData,
                                              (unsigned __int16)(2 * v13))) == 0LL)
      || lpFileSystemNameBuffer
      && (SourceString.MaximumLength = 2 * v20.MaximumLength,
          (SourceString.Buffer = (PWCH)RtlAllocateHeap(
                                         NtCurrentPeb()->ProcessHeap,
                                         KernelBaseGlobalData,
                                         (unsigned __int16)(2 * v20.MaximumLength))) == 0LL) )
    {
      RtlSetLastWin32Error(8u);
    }
    else
    {
      VolumeInformationW = GetVolumeInformationW(
                             UnicodeString.Buffer,
                             DestinationString.Buffer,
                             nVolumeNameSize,
                             lpVolumeSerialNumber,
                             lpMaximumComponentLength,
                             lpFileSystemFlags,
                             SourceString.Buffer,
                             nFileSystemNameSize);
      if ( VolumeInformationW )
      {
        if ( lpVolumeNameBuffer )
        {
          RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
          v14 = pfnUnicodeStringToEightBitString;
          _guard_check_icall_fptr();
          v15 = v14(&v22, &DestinationString, 0);
          if ( v15 < 0 )
            goto LABEL_14;
        }
        if ( lpFileSystemNameBuffer )
        {
          RtlInitUnicodeString(&SourceString, SourceString.Buffer);
          v16 = pfnUnicodeStringToEightBitString;
          _guard_check_icall_fptr();
          v15 = v16(&v20, &SourceString, 0);
          if ( v15 < 0 )
          {
LABEL_14:
            BaseSetLastNTError(v15);
            VolumeInformationW = 0;
          }
        }
      }
    }
    if ( DestinationString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    if ( SourceString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return VolumeInformationW;
  }
  return result;
}
