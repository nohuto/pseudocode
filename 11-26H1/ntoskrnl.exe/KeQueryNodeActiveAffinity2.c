/*
 * XREFs of KeQueryNodeActiveAffinity2
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeMemoryNodeProcessorAssignments
 * Callees:
 *     __security_check_cookie
 *     KeCountSetBitsGroupMask
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeFindFirstSetRightGroupMask
 *     KiQuerySubNodeActiveAffinity
 *     memset_0
 *     RtlCopyVolatileMemory
 */

NTSTATUS KeQueryNodeActiveAffinity2(
        USHORT NodeNumber,
        PGROUP_AFFINITY GroupAffinities,
        USHORT GroupAffinitiesCount,
        PUSHORT GroupAffinitiesRequired)
{
  NTSTATUS result; // eax
  __int64 v8; // rsi
  USHORT v9; // bx
  USHORT i; // r15
  unsigned __int16 FirstSetRightGroupMask; // r11
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-51h] BYREF
  __int128 v16; // [rsp+38h] [rbp-41h] BYREF
  __int64 Destination[3]; // [rsp+48h] [rbp-31h] BYREF
  _WORD v18[32]; // [rsp+60h] [rbp-19h] BYREF

  *(_OWORD *)Destination = 0LL;
  v14 = 0LL;
  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = KeNodeBlock[NodeNumber];
  if ( v8 )
  {
    RtlCopyVolatileMemory(Destination, (const volatile void *)(v8 + 16), 0x10uLL);
    v9 = KeCountSetBitsGroupMask((__int64)Destination);
    if ( GroupAffinitiesCount >= v9 )
    {
      memset_0(v18, 255, sizeof(v18));
      for ( i = 0; i < v9; GroupAffinities[v12].Group = FirstSetRightGroupMask )
      {
        FirstSetRightGroupMask = KeFindFirstSetRightGroupMask(Destination);
        v18[FirstSetRightGroupMask] = i;
        v12 = i;
        *((_BYTE *)Destination + ((unsigned __int64)FirstSetRightGroupMask >> 3)) &= ~(1 << (FirstSetRightGroupMask & 7));
        ++i;
        GroupAffinities[v12] = 0LL;
      }
      v15[1] = 0LL;
      v15[0] = v8;
      while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)v15, &v14) )
      {
        v16 = 0LL;
        KiQuerySubNodeActiveAffinity(v14, (__int64)&v16, 0LL);
        v13 = (unsigned __int16)v18[WORD4(v16)];
        if ( (_WORD)v13 != 0xFFFF )
        {
          GroupAffinities[v13].Mask |= v16;
        }
      }
      result = 0;
    }
    else
    {
      result = STATUS_BUFFER_TOO_SMALL;
    }
    *GroupAffinitiesRequired = v9;
  }
  else
  {
    result = 0;
    *GroupAffinitiesRequired = 0;
  }
  return result;
}
