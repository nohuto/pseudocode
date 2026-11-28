/*
 * XREFs of InitializeMemoryUsageTracking @ 0x14015A9B4
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     CleanupMemoryUsageTracking @ 0x14015A524 (CleanupMemoryUsageTracking.c)
 *     TcpipCreateMemoryConditionEvent @ 0x14015AC04 (TcpipCreateMemoryConditionEvent.c)
 */

__int64 InitializeMemoryUsageTracking()
{
  int MemoryConditionEvent; // ebx
  bool v1; // al

  LowPagedPoolEvent = 0LL;
  LowMemoryEvent = 0LL;
  HighPagedPoolEvent = 0LL;
  HighMemoryEvent = 0LL;
  LowNonPagedPoolEvent = 0LL;
  HighNonPagedPoolEvent = 0LL;
  MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowPagedPoolCondition");
  if ( MemoryConditionEvent < 0
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowMemoryCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighPagedPoolCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighMemoryCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowNonPagedPoolCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighNonPagedPoolCondition"),
        MemoryConditionEvent < 0) )
  {
    CleanupMemoryUsageTracking();
  }
  else
  {
    v1 = KeReadStateEvent(HighPagedPoolEvent) && KeReadStateEvent(HighMemoryEvent);
    SystemHasMemoryAvailable = v1;
  }
  return (unsigned int)MemoryConditionEvent;
}
