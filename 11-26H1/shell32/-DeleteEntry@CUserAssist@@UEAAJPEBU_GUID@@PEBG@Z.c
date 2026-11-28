/*
 * XREFs of ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1805160B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008C71C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::DeleteEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  struct CUADBLog *v9[2]; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v10[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_DeleteEntry_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v9[0] = 0LL;
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v10, a4, v9) )
    CUADBLog::DeleteEntry2(v9[0], v10, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_UA_DeleteEntry_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
