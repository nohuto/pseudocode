/*
 * XREFs of NtfsFspClose
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFspCloseInternal
 *     NtfsInitializeIrpContextInternal
 */

void __fastcall NtfsFspClose(__int64 a1)
{
  GUID *v2; // [rsp+30h] [rbp-2B8h] BYREF
  GUID v3[41]; // [rsp+40h] [rbp-2A8h] BYREF

  v2 = v3;
  memset(v3, 0, sizeof(v3));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v2) )
  {
    HIWORD(v2->Data1) = 656;
  }
  NtfsFspCloseInternal(v3, a1, 1, 1, 0);
}
