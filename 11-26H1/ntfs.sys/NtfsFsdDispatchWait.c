/*
 * XREFs of NtfsFsdDispatchWait
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFsdDispatchSwitch
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _BYTE v4[656]; // [rsp+20h] [rbp-2A8h] BYREF

  memset(v4, 0, sizeof(v4));
  return NtfsFsdDispatchSwitch(v4, a2, 1);
}
