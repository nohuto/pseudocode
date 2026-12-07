/*
 * XREFs of ExpQueryChannelInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmGetChannelInformation
 *     MmGetProcessPartitionId
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 */

__int64 __fastcall ExpQueryChannelInformation(unsigned int *Destination, unsigned int a2, _DWORD *a3, char a4)
{
  size_t v6; // r14
  int ChannelInformation; // ebx
  unsigned __int16 ProcessPartitionId; // ax
  unsigned int v10; // edx
  size_t v11; // r8
  volatile void *Source; // [rsp+30h] [rbp-28h] BYREF
  size_t Length[4]; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  Length[0] = 0LL;
  Source = 0LL;
  if ( a2 >= 4 )
  {
    if ( a4 )
    {
      RtlReadULongFromUser(Destination);
    }
    ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
    ChannelInformation = MmGetChannelInformation(ProcessPartitionId, v10, &Source, Length);
    if ( ChannelInformation >= 0 )
    {
      v11 = Length[0];
      *a3 = Length[0];
      if ( v11 <= 0xFFFFFFFF )
      {
        if ( v6 >= v11 )
        {
          if ( a4 )
          {
            RtlCopyToUser(Destination, Source, v11);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, Source, v11);
          }
          ChannelInformation = 0;
        }
        else
        {
          ChannelInformation = -1073741789;
        }
      }
      else
      {
        ChannelInformation = -1073741670;
      }
    }
  }
  else
  {
    ChannelInformation = -1073741306;
  }
  if ( Source )
  {
    ExFreePoolWithTag((PVOID)Source, 0);
  }
  return (unsigned int)ChannelInformation;
}
