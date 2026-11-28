/*
 * XREFs of TcpipPcwPerCpuCallback @ 0x14011CD40
 * Callers:
 *     <none>
 * Callees:
 *     TcpCountConnectionsByRssProc @ 0x140084D90 (TcpCountConnectionsByRssProc.c)
 *     RtlUnicodeStringPrintf @ 0x14011CF20 (RtlUnicodeStringPrintf.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpipPcwPerCpuCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  NTSTATUS v3; // ebx
  unsigned int *Pool2; // rdi
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // r14
  int v9; // edx
  __int64 i; // rsi
  __int64 v11; // rcx
  struct _PCW_DATA *Data; // rax
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = 0;
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 72) = 0LL;
  *(_OWORD *)(v2 + 88) = 0LL;
  *(_OWORD *)(v2 + 104) = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    Pool2 = (unsigned int *)(v2 + 128);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( a1 == 3 )
    {
      if ( ActiveProcessorCount > 0x10 )
      {
        Pool2 = (unsigned int *)ExAllocatePool2(66LL, 4LL * ActiveProcessorCount, 2003005524LL);
        if ( !Pool2 )
          return (unsigned int)v3;
      }
      memset(Pool2, 0, 4 * v8);
      TcpCountConnectionsByRssProc((__int64)Pool2, v9);
    }
    for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
    {
      *(_DWORD *)v2 = 917504;
      *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                      + 192;
      RtlUnicodeStringPrintf(
        (PUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
        L"CPU%u",
        (unsigned int)i);
      if ( a1 == 3 )
      {
        memset((void *)(v2 + 64), 0, 0x40uLL);
        v11 = Pool2[i];
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 64;
        Data = (struct _PCW_DATA *)(v2 + 16);
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v11;
        *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 64;
      }
      else
      {
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
        Data = (struct _PCW_DATA *)(v2 + 32);
        *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 64;
      }
      v3 = PcwAddInstance(
             *(PPCW_BUFFER *)(a2 + 24),
             (PCUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
             i,
             1u,
             Data);
      if ( v3 < 0 )
        break;
    }
    if ( Pool2 && Pool2 != (unsigned int *)(v2 + 128) )
      ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v3;
}
