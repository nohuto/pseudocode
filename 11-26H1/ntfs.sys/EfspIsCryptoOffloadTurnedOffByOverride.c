/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride
 * Callers:
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsNoOffloadRegistryOverrideSet
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  bool v1; // bl
  unsigned __int8 *v2; // rdx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent )
  {
    return 0;
  }
  if ( dword_140097F28 )
  {
    return dword_140097F28 == 1;
  }
  v1 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_140097F28);
  if ( v1 )
  {
    dword_140097F28 = 1;
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      return v1;
    }
    tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is set");
    v2 = (unsigned __int8 *)&unk_1400751CC;
  }
  else
  {
    dword_140097F28 = 2;
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      return v1;
    }
    tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is not set");
    v2 = (unsigned __int8 *)&unk_14007526D;
  }
  tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v2, 0LL, 0LL, 3u, &v3);
  return v1;
}
