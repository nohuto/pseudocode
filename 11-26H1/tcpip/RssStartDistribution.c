/*
 * XREFs of RssStartDistribution @ 0x14028E500
 * Callers:
 *     <none>
 * Callees:
 *     RssGetProcessorNumberFromIndex @ 0x14012FC00 (RssGetProcessorNumberFromIndex.c)
 *     RssAllocateBitMap @ 0x140137FA4 (RssAllocateBitMap.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 RssStartDistribution()
{
  int BitMap; // ebx
  __int64 v1; // rdx
  PVOID v2; // rdx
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
  BitMap = NetioInitializeWorkQueue(&unk_140231328, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( BitMap >= 0 )
  {
    RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RssProcessorBlocks = (PVOID)ExAllocatePool2(
                                  64LL,
                                  (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                                  1886614354LL);
    if ( RssProcessorBlocks )
    {
      qword_1402312F8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
      if ( qword_1402312F8 )
      {
        qword_140231300 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
        if ( qword_140231300 )
        {
          BitMap = RssAllocateBitMap((__int64)&BitMapHeader, v1, 1886614354LL);
          if ( BitMap < 0 )
            goto LABEL_30;
          qword_140230E88 = (PVOID)ExAllocatePool2(64LL, 16LL * (unsigned __int16)word_140230E80, 1886614354LL);
          v2 = qword_140230E88;
          if ( qword_140230E88 )
          {
            for ( i = 0; ; ++i )
            {
              v4 = word_140230E80;
              if ( i >= (unsigned __int16)word_140230E80 )
                break;
              BitMap = RssAllocateBitMap((__int64)v2 + 16 * i, (__int64)v2, 1886614354LL);
              if ( BitMap < 0 )
                goto LABEL_30;
              v2 = qword_140230E88;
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
                  __int2c();
                if ( &Information.Group.GroupInfo[0].Reserved[14] > (BYTE *)((char *)&Information + Length) )
                  __int2c();
                if ( Information.Size != Length )
                  __int2c();
                if ( Information.Relationship != RelationNumaNode )
                  __int2c();
                MaximumGroupCount = Information.Group.MaximumGroupCount;
                *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v5 + 2) = Information.Group.MaximumGroupCount;
                RtlSetBit((PRTL_BITMAP)qword_140230E88 + MaximumGroupCount, v5++);
              }
              while ( v5 < RssActiveProcessorCount );
              v4 = word_140230E80;
            }
            qword_140231308 = (PVOID)ExAllocatePool2(64LL, 4LL * v4, 1886614354LL);
            if ( qword_140231308 )
            {
              qword_140231310 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned __int16)word_140230E80, 1886614354LL);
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_4ff45306d73e32b9f53a24e26b80ed3b_Traceguids,
        BitMap);
    }
    unk_140231328 = 0LL;
    xmmword_140231338 = 0LL;
    xmmword_140231348 = 0LL;
  }
LABEL_30:
  RssStartedModules |= 4uLL;
  return (unsigned int)BitMap;
}
