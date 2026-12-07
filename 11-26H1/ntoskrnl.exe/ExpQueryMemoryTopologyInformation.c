/*
 * XREFs of ExpQueryMemoryTopologyInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmGetNodeChannelRanges
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpQueryMemoryTopologyInformation(volatile void *Destination, unsigned int a2, _DWORD *a3, char a4)
{
  size_t v6; // r14
  int NodeChannelRanges; // ebx
  size_t v9; // r8
  volatile void *Source; // [rsp+28h] [rbp-30h] BYREF
  size_t Length[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a2;
  Length[0] = 0LL;
  Source = 0LL;
  NodeChannelRanges = MmGetNodeChannelRanges(&Source, (__int64 *)Length);
  if ( NodeChannelRanges >= 0 )
  {
    v9 = Length[0];
    *a3 = Length[0];
    if ( v9 <= 0xFFFFFFFF )
    {
      if ( v9 <= v6 )
      {
        if ( a4 )
        {
          RtlCopyToUser(Destination, Source, v9);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, Source, v9);
        }
        NodeChannelRanges = 0;
      }
      else
      {
        NodeChannelRanges = -1073741789;
      }
    }
    else
    {
      NodeChannelRanges = -1073741670;
    }
  }
  if ( Source )
  {
    ExFreePoolWithTag((PVOID)Source, 0);
  }
  return (unsigned int)NodeChannelRanges;
}
