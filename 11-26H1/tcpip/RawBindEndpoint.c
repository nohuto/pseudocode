/*
 * XREFs of RawBindEndpoint @ 0x1400046C4
 * Callers:
 *     RawIoControlEndpoint @ 0x140084EF8 (RawIoControlEndpoint.c)
 *     RawActivateEndpoint @ 0x14011C9D4 (RawActivateEndpoint.c)
 * Callees:
 *     RawBindEndpointWorkQueueRoutine @ 0x140004820 (RawBindEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RawBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  __int128 v10; // xmm0
  ULONGLONG v12; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-158h] BYREF

  if ( *(_DWORD *)(a1 + 64) == 6 )
  {
    memset(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 156;
    VersionInfo.wProductType = 1;
    v12 = VerSetConditionMask(0LL, 0x80u, 1u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v12) != -1073741735 )
      return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(64LL, 80LL, 1464164690LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(Pool2 + 16) = a2;
  *(_QWORD *)(Pool2 + 24) = a3;
  v10 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v10;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v10;
    *(_OWORD *)(Pool2 + 64) = *(__int128 *)((char *)a4 + 12);
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&unk_140230880, v9);
  }
  else
  {
    *v9 = 0LL;
    RawBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
