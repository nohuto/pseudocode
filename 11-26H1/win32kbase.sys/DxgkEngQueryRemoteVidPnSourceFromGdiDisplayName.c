/*
 * XREFs of ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DrvGetDeviceFromName
 *     EnterSharedCrit
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName(
        struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *Source)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 DeviceFromName; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  WCHAR SourceString[40]; // [rsp+30h] [rbp-68h] BYREF

  DestinationString = 0LL;
  memset(SourceString, 0, 0x44uLL);
  RtlCopyFromUser(SourceString, Source, 0x44uLL);
  v2 = 0;
  SourceString[31] = 0;
  EnterSharedCrit(1LL, 1LL, v3);
  RtlInitUnicodeString(&DestinationString, SourceString);
  DeviceFromName = DrvGetDeviceFromName(&DestinationString);
  v7 = DeviceFromName;
  if ( DeviceFromName && (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 )
  {
    RtlCopyToUser(&Source->VidPnSourceId, (volatile void *)(DeviceFromName + 248), 4uLL);
  }
  else
  {
    v2 = -1073741811;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v5, v7, v6);
  return v2;
}
