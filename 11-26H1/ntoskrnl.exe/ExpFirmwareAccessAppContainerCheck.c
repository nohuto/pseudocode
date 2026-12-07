/*
 * XREFs of ExpFirmwareAccessAppContainerCheck
 * Callers:
 *     ExpGetSystemFirmwareTableInformation
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetSystemEnvironmentValueEx
 * Callees:
 *     __security_check_cookie
 *     ExpCapabilityCheck
 *     RtlCheckTokenMembershipEx
 *     RtlInitializeSid
 *     RtlRunOnceExecuteOnce
 *     RtlSubAuthoritySid
 *     ZwQueryInformationToken
 */

bool __fastcall ExpFirmwareAccessAppContainerCheck(int a1)
{
  int v1; // ecx
  BOOLEAN IsMember[4]; // [rsp+30h] [rbp-D0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ReturnLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE TokenInformation; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v7; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v9; // [rsp+68h] [rbp-98h] BYREF
  __int128 Sid; // [rsp+78h] [rbp-88h] BYREF
  __int64 v11; // [rsp+88h] [rbp-78h]
  __int64 v12; // [rsp+90h] [rbp-70h] BYREF
  int v13; // [rsp+98h] [rbp-68h]
  wchar_t v14; // [rsp+9Ch] [rbp-64h]
  _OWORD v15[3]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v16[2]; // [rsp+D0h] [rbp-30h]
  _OWORD v17[3]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v18[2]; // [rsp+120h] [rbp+20h]

  v12 = *(_QWORD *)L"smbios";
  v11 = 0LL;
  v13 = *(_DWORD *)L"os";
  v15[1] = *(_OWORD *)L"t.firmwareRead_cw5n1h2txyewy";
  v16[0] = *(_OWORD *)L"w5n1h2txyewy";
  v14 = aSmbios[6];
  v9.Buffer = (wchar_t *)&v12;
  v17[1] = *(_OWORD *)L"t.firmwareWrite_cw5n1h2txyewy";
  CapabilityName.Buffer = (wchar_t *)v15;
  v18[0] = *(_OWORD *)L"cw5n1h2txyewy";
  TokenInformation = 0LL;
  ReturnLength = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_QWORD *)&v9.Length = 917516LL;
  *(_QWORD *)&CapabilityName.Length = 4849736LL;
  *(_QWORD *)&v7.Length = 4980810LL;
  v7.Buffer = (wchar_t *)v17;
  Sid = 0LL;
  v15[0] = *(_OWORD *)L"Microsoft.firmwareRead_cw5n1h2txyewy";
  v15[2] = *(_OWORD *)L"reRead_cw5n1h2txyewy";
  *(_OWORD *)((char *)v16 + 10) = *(_OWORD *)L"2txyewy";
  v17[0] = *(_OWORD *)L"Microsoft.firmwareWrite_cw5n1h2txyewy";
  v17[2] = *(_OWORD *)L"reWrite_cw5n1h2txyewy";
  *(_OWORD *)((char *)v18 + 12) = *(_OWORD *)L"2txyewy";
  if ( !a1 )
  {
    return ExpCapabilityCheck(&v9);
  }
  v1 = a1 - 1;
  if ( v1 )
  {
    if ( v1 != 1 )
    {
      return 0;
    }
    goto LABEL_6;
  }
  if ( !ExpCapabilityCheck(&CapabilityName) )
  {
LABEL_6:
    if ( !ExpCapabilityCheck(&v7) )
    {
      return 0;
    }
  }
  if ( BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]) != 0x81 )
  {
    RtlRunOnceExecuteOnce(&ExpCheckTestSigningInit, ExpInitExpCheckTestSigningInfo, 0LL, 0LL);
    if ( !ExpTestSigningEnabled )
    {
      return 0;
    }
  }
  IsMember[0] = 0;
  RtlInitializeSid(&Sid, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(&Sid, 0) = 32;
  *RtlSubAuthoritySid(&Sid, 1u) = 544;
  return ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) >= 0
      && ReturnLength == 8
      && RtlCheckTokenMembershipEx(TokenInformation, &Sid, 1u, IsMember) >= 0
      && IsMember[0];
}
