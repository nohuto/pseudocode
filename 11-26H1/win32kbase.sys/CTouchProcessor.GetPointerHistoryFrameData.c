/*
 * XREFs of ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 * Callers:
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?FindPointerInFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@IPEAK@Z
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

__int64 __fastcall CTouchProcessor::GetPointerHistoryFrameData(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        struct tagPOINTER_TOUCH_INFO *a7)
{
  unsigned int v7; // esi
  unsigned int v10; // r13d
  __int64 PointerInfoSize; // r12
  unsigned int v12; // ebx
  unsigned int v13; // edi
  unsigned int ULongFromUser; // eax
  int v15; // esi
  unsigned __int16 *v16; // rdx
  unsigned int v18[22]; // [rsp+30h] [rbp-58h] BYREF

  v7 = a4;
  v10 = 0;
  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14151);
  }
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v12 = 1;
  if ( v7 > *((_DWORD *)a2 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14163);
  }
  if ( v7 * (_DWORD)PointerInfoSize != a5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14164);
  }
  v13 = 0;
  while ( v12 && v10 < v7 )
  {
    v13 &= -(v13 < *((_DWORD *)a2 + 12));
    v18[0] = v13;
    ULongFromUser = RtlReadULongFromUser(a6 + 1);
    v15 = ULongFromUser;
    v18[5] = ULongFromUser;
    if ( !ULongFromUser || HIWORD(ULongFromUser) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14193);
    }
    v16 = (unsigned __int16 *)(*((_QWORD *)a2 + 30) + 480LL * v13);
    if ( v16[86] != v15 )
    {
      if ( !(unsigned int)CTouchProcessor::FindPointerInFrame(this, a2, v15, v18) )
      {
        return 0;
      }
      v13 = v18[0];
      v16 = (unsigned __int16 *)(*((_QWORD *)a2 + 30) + 480LL * v18[0]);
    }
    if ( a5 >= (unsigned int)PointerInfoSize )
    {
      v12 = CTouchProcessor::PointerInfoCopyOutHelper(
              this,
              (struct CPointerInfoNode *)v16,
              *((struct tagHID_POINTER_DEVICE_INFO **)a2 + 32),
              a3,
              PointerInfoSize,
              a7);
      if ( v12 )
      {
        a6 = (unsigned int *)((char *)a6 + PointerInfoSize);
        a7 = (struct tagPOINTER_TOUCH_INFO *)((char *)a7 + PointerInfoSize);
        a5 -= PointerInfoSize;
        ++v13;
      }
    }
    ++v10;
    v7 = a4;
  }
  return v12;
}
