/*
 * XREFs of SiGetBiosSystemDisk
 * Callers:
 *     SiGetBiosSystemPartition
 *     SiGetSystemDisk
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     SiIsWinPeHardDiskZeroUfdBoot
 *     SiOpenArcNameObject
 *     ZwClose
 *     ZwQuerySymbolicLinkObject
 */

__int64 __fastcall SiGetBiosSystemDisk(wchar_t **a1, __int64 a2, __int64 a3, __int64 a4)
{
  wchar_t *Pool2; // rdi
  int v6; // ebx
  NTSTATUS v7; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  ULONG ReturnedLength; // [rsp+58h] [rbp+28h] BYREF
  HANDLE LinkHandle; // [rsp+60h] [rbp+30h] BYREF

  ReturnedLength = 0;
  DestinationString = 0LL;
  LinkHandle = 0LL;
  Pool2 = 0LL;
  if ( !SiIsWinPeHardDiskZeroUfdBoot((__int64)a1, a2, a3, a4)
    || (v6 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(1)", &LinkHandle), v6 == -1073740718) )
  {
    v6 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(0)", &LinkHandle);
  }
  if ( v6 >= 0 )
  {
    ReturnedLength = 0;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v7 = ZwQuerySymbolicLinkObject(LinkHandle, &DestinationString, &ReturnedLength);
    v6 = v7;
    if ( v7 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnedLength + 2LL, 'KPYS');
      if ( Pool2 )
      {
        DestinationString.MaximumLength = ReturnedLength;
        DestinationString.Buffer = Pool2;
        v6 = ZwQuerySymbolicLinkObject(LinkHandle, &DestinationString, 0LL);
        if ( v6 >= 0 )
        {
          Pool2[(unsigned __int64)DestinationString.Length >> 1] = 0;
          *a1 = Pool2;
        }
      }
      else
      {
        v6 = -1073741670;
      }
    }
    else if ( v7 >= 0 )
    {
      v6 = -1073741823;
    }
  }
  if ( LinkHandle )
  {
    ZwClose(LinkHandle);
  }
  if ( v6 < 0 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v6;
}
