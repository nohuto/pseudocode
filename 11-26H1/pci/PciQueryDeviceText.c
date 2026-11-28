/*
 * XREFs of PciQueryDeviceText @ 0x14009E0CC
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x14009E090 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x14001EBC0 (RtlStringCchPrintfW.c)
 *     PciConstructMessageString @ 0x14009E310 (PciConstructMessageString.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  char v6; // bl
  unsigned int v7; // ebx
  wchar_t *v8; // rax
  wchar_t *Pool2; // rdi
  ULONG v11; // ebx
  NTSTATUS v12; // eax
  unsigned int v13; // edx
  unsigned __int32 v14; // ebp
  unsigned int v15; // ebx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+40h] [rbp-18h] BYREF

  MessageResourceEntry = 0LL;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
      if ( **(_QWORD **)&PciSegmentList || (v6 = 0, *(_WORD *)(*(_QWORD *)&PciSegmentList + 8LL)) )
        v6 = 1;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
      KeLeaveCriticalRegion();
      if ( v6 )
      {
        v7 = 65537;
        Pool2 = (wchar_t *)ExAllocatePool2(256LL, 32LL, 1114202960LL);
        if ( !Pool2 )
          return 3221225626LL;
        v13 = *(_DWORD *)(a1 + 32);
        LODWORD(Timeout) = (unsigned __int8)v13;
        v12 = RtlStringCchPrintfW(
                Pool2,
                0x10uLL,
                L",%u,%u,%u,%u",
                (unsigned __int16)(v13 >> 8),
                Timeout,
                *(_DWORD *)(a1 + 36) & 0x1F,
                (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
      }
      else
      {
        v7 = 0x10000;
        v8 = (wchar_t *)ExAllocatePool2(256LL, 20LL, 1114202960LL);
        Pool2 = v8;
        if ( !v8 )
          return 3221225626LL;
        LODWORD(Timeout) = *(_DWORD *)(a1 + 36) & 0x1F;
        v12 = RtlStringCchPrintfW(
                v8,
                0xAuLL,
                L",%u,%u,%u",
                (unsigned __int8)*(_DWORD *)(a1 + 32),
                Timeout,
                (*(_DWORD *)(a1 + 36) >> 5) & 7);
      }
      v14 = v12;
      if ( v12 >= 0 )
      {
        v15 = PciConstructMessageString(v7, Pool2, a4);
        ExFreePoolWithTag(Pool2, 0x42696350u);
        return v15;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0x42696350u);
        return v14;
      }
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    v11 = *(unsigned __int8 *)(a1 + 46) | (*(unsigned __int8 *)(a1 + 45) << 8);
    if ( RtlFindMessage(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[1].Blink, 0xBu, 0, v11, &MessageResourceEntry) < 0 )
      v11 = 65538;
    return PciConstructMessageString(v11, 0LL, a4);
  }
}
