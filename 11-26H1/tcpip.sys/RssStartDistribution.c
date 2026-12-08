/*
 * XREFs of RssStartDistribution
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RssAllocateBitMap
 *     RssGetProcessorNumberFromIndex
 *     WPP_SF_d
 */

__int64 RssStartDistribution()
{
  int BitMap; // ebx
  __int64 v1; // rdx
  RTL_BITMAP *v2; // rdx
  unsigned int i; // edi
  unsigned __int16 v4; // cx
  unsigned int v5; // ebx
  unsigned int MaximumGroupCount; // edx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-50h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+A0h] [rbp+30h] BYREF
  ULONG Length; // [rsp+A8h] [rbp+38h] BYREF

  KeInitializeSpinLock(&RssReassignmentLock);
  byte_140230EA0 &= 0xFCu;
  RssProcessorBlocks = 0LL;
  BitMapHeader = 0LL;
  RssGloballyEnabled = 1;
  qword_1402312F8 = 0LL;
  qword_140231300 = 0LL;
  qword_140230E88 = 0LL;
  qword_140231308 = 0LL;
  qword_140231310 = 0LL;
  word_140230E80 = KeQueryHighestNodeNumber() + 1;
  BitMap = NetioInitializeWorkQueue(
             (__int64)&unk_140231328,
             (__int64)RssWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( BitMap >= 0 )
  {
    RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RssProcessorBlocks = ExAllocatePool2(
                           POOL_FLAG_NON_PAGED,
                           (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                           'pssR');
    if ( RssProcessorBlocks )
    {
      qword_1402312F8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
      if ( qword_1402312F8 )
      {
        qword_140231300 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
        if ( qword_140231300 )
        {
          BitMap = RssAllocateBitMap(&BitMapHeader, v1, 0x70737352u);
          if ( BitMap < 0 )
          {
            goto LABEL_30;
          }
          qword_140230E88 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned __int16)word_140230E80, 'pssR');
          v2 = (RTL_BITMAP *)qword_140230E88;
          if ( qword_140230E88 )
          {
            for ( i = 0; ; ++i )
            {
              v4 = word_140230E80;
              if ( i >= (unsigned __int16)word_140230E80 )
              {
                break;
              }
              BitMap = RssAllocateBitMap(&v2[i], (__int64)v2, 0x70737352u);
              if ( BitMap < 0 )
              {
                goto LABEL_30;
              }
              v2 = (RTL_BITMAP *)qword_140230E88;
            }
            v5 = 0;
            if ( RssActiveProcessorCount )
            {
              do
              {
                ProcessorNumber = 0;
                memset(&Information, 0, sizeof(Information));
                Length = 80;
                RssGetProcessorNumberFromIndex(v5, &ProcessorNumber);
                if ( KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationNumaNode, &Information, &Length) < 0 )
                {
                  __int2c();
                }
                if ( &Information.SharedComputeUnit + 1 > (SHARED_COMPUTE_UNIT_RELATIONSHIP *)((char *)&Information
                                                                                             + Length) )
                {
                  __int2c();
                }
                if ( Information.Size != Length )
                {
                  __int2c();
                }
                if ( Information.Relationship != RelationNumaNode )
                {
                  __int2c();
                }
                MaximumGroupCount = Information.Group.MaximumGroupCount;
                *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v5 + 2) = Information.Group.MaximumGroupCount;
                RtlSetBit((PRTL_BITMAP)qword_140230E88 + MaximumGroupCount, v5++);
              }
              while ( v5 < RssActiveProcessorCount );
              v4 = word_140230E80;
            }
            qword_140231308 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v4, 'pssR');
            if ( qword_140231308 )
            {
              qword_140231310 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned __int16)word_140230E80, 'pssR');
              BitMap = qword_140231310 == 0LL ? 0xC0000017 : 0;
              goto LABEL_30;
            }
          }
        }
      }
    }
    BitMap = -1073741801;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4ff45306d73e32b9f53a24e26b80ed3b_Traceguids, BitMap);
    }
    unk_140231328 = 0LL;
    xmmword_140231338 = 0LL;
    xmmword_140231348 = 0LL;
  }
LABEL_30:
  RssStartedModules |= 4uLL;
  return (unsigned int)BitMap;
}
