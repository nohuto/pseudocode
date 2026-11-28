/*
 * XREFs of NtfsFspClose @ 0x140166500
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 */

__int64 __fastcall NtfsFspClose(int a1)
{
  int v2; // r8d
  int v3; // r9d
  _BYTE *v5; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v6[656]; // [rsp+40h] [rbp-2A8h] BYREF

  v5 = v6;
  memset(v6, 0, sizeof(v6));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v5) )
    *((_WORD *)v5 + 1) = 656;
  LOBYTE(v3) = 1;
  LOBYTE(v2) = 1;
  return NtfsFspCloseInternal((unsigned int)v6, a1, v2, v3, 0);
}
