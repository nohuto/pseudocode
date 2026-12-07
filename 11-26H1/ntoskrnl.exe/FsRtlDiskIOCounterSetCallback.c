/*
 * XREFs of FsRtlDiskIOCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlAddDiskIOCounterInstance
 *     PcwAddInstance
 *     RtlInitUnicodeString
 */

__int64 __fastcall FsRtlDiskIOCounterSetCallback(int a1, __int64 a2)
{
  int v3; // ecx
  _PCW_BUFFER *v5; // rcx
  NTSTATUS v6; // eax
  unsigned int v7; // ecx
  struct _PCW_DATA Data; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v3 = a1 - 2;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      return FsRtlAddDiskIOCounterInstance(*(_QWORD *)(a2 + 24));
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"default");
    v5 = *(_PCW_BUFFER **)(a2 + 24);
    Data.Data = 0LL;
    Data.Size = 16;
    v6 = PcwAddInstance(v5, &DestinationString, 0, 1u, &Data);
    v7 = 0;
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    return v7;
  }
}
