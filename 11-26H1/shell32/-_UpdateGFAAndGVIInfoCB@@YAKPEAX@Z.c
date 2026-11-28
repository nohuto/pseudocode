/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x1805AC8A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805ABCF8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 *     ?_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z @ 0x1805AC948 (-_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z.c)
 */

__int64 __fastcall _UpdateGFAAndGVIInfoCB(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &ShellTask_MtPtRemote_UpdateInfoThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  _UpdateGFAAndGVIInfoHelper((LPCWSTR)(a1 + 16), *(struct CShare **)(a1 + 24));
  SetEvent(*(HANDLE *)(a1 + 8));
  GFAGVICALL::Release((GFAGVICALL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v4,
      &ShellTask_MtPtRemote_UpdateInfoThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
