/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x14005931C (IsNoOffloadRegistryOverrideSet.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v1; // bl
  unsigned __int8 *v2; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent )
    return 0;
  if ( dword_140097F28 )
    return dword_140097F28 == 1;
  v1 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_140097F28);
  if ( v1 )
  {
    dword_140097F28 = 1;
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      return v1;
    tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
    v2 = (unsigned __int8 *)&unk_1400751CC;
  }
  else
  {
    dword_140097F28 = 2;
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      return v1;
    tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
    v2 = (unsigned __int8 *)&unk_14007526D;
  }
  tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
  return v1;
}
