/*
 * XREFs of KeSetUserCetAppcompatOptions
 * Callers:
 *     KseUserCetBasicModeAllowRetTargetNotCetCompatHookDriverTargeted
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void KeSetUserCetAppcompatOptions()
{
  int v0; // [rsp+30h] [rbp-68h] BYREF
  __int64 v1; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+40h] [rbp-58h] BYREF
  int *v3; // [rsp+60h] [rbp-38h]
  __int64 v4; // [rsp+68h] [rbp-30h]
  __int64 *v5; // [rsp+70h] [rbp-28h]
  __int64 v6; // [rsp+78h] [rbp-20h]

  if ( !_interlockedbittestandset(&KiUserCetAppcompatOptions, 0)
    && (unsigned int)dword_140E06F80 > 5
    && tlgKeywordOn((__int64)&dword_140E06F80, 0x400000000000LL) )
  {
    v0 = KiUserCetAppcompatOptions;
    v4 = 4LL;
    v3 = &v0;
    v1 = 0x1000000LL;
    v5 = &v1;
    v6 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F80, (unsigned __int8 *)&dword_14004AA5C, 0LL, 0LL, 4u, &v2);
  }
}
