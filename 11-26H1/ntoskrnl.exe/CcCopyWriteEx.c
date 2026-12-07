/*
 * XREFs of CcCopyWriteEx
 * Callers:
 *     CcCopyWrite
 *     CcFastCopyWrite
 *     DifCcCopyWriteExWrapper
 *     DifCcCopyWriteWrapper
 * Callees:
 *     CcMapAndCopyInToCache
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     KeQueryPerformanceCounter
 *     PsGetBaseIoPriorityThread
 */

BOOLEAN CcCopyWriteEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PETHREAD IoIssuerThread)
{
  int v10; // edi
  int BaseIoPriorityThread; // eax
  __int64 v12; // r9
  _QWORD *SharedCacheMap; // rdi
  LONGLONG QuadPart; // rax
  int v15; // r8d
  int v16; // edx
  int v17; // ecx
  BOOLEAN v18; // bl
  _QWORD *v19; // rsi
  LONGLONG v20; // r11
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // r11
  LARGE_INTEGER v26; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h] BYREF
  LONGLONG v28; // [rsp+68h] [rbp-40h]
  unsigned __int64 v29; // [rsp+70h] [rbp-38h]
  _QWORD v30[3]; // [rsp+78h] [rbp-30h] BYREF

  v10 = 0;
  v30[0] = 0LL;
  v27 = 0LL;
  v26.QuadPart = 0LL;
  v28 = 0LL;
  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread(), (__int64)FileOffset);
  if ( (BaseIoPriorityThread >= 2 || (struct _KTHREAD *)v12 != KeGetCurrentThread() || !*(_DWORD *)(v12 + 1504))
    && BaseIoPriorityThread <= 0
    || (FileObject->Flags & 0x10) != 0 )
  {
    v10 = 1;
  }
  ++qword_140F88510;
  if ( !byte_140F884E1 && !dword_140F88600 && !dword_140F88604 && CcTelemetryGlobalData )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  if ( v10 && !Wait )
  {
    return 0;
  }
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v30[1] = SharedCacheMap;
  QuadPart = FileOffset->QuadPart;
  v30[0] = QuadPart;
  v15 = 2;
  if ( (QuadPart & 0xFFF) == 0 && Length >= 0x1000 )
  {
    v15 = 3;
  }
  v16 = v15 | 4;
  if ( (((_WORD)QuadPart + (_WORD)Length) & 0xFFF) != 0 )
  {
    v16 = v15;
  }
  v29 = QuadPart & 0xFFFFFFFFFFFFF000uLL;
  v27 = *((_QWORD *)FileObject->FsContext + 5);
  if ( (__int64)(v27 - (QuadPart & 0xFFFFFFFFFFFFF000uLL)) <= 0 )
  {
    v17 = v16 | 7;
  }
  else
  {
    v17 = v16;
    if ( v27 - (QuadPart & 0xFFFFFFFFFFFFF000uLL) <= 0x1000 )
    {
      v17 = v16 | 6;
    }
  }
  v18 = CcMapAndCopyInToCache(
          (__int64)SharedCacheMap,
          Buffer,
          (int *)v30,
          Length,
          v17,
          (__int64)FileObject,
          &v27,
          Wait,
          IoIssuerThread,
          &v26);
  if ( !byte_140F884E1 )
  {
    v19 = (_QWORD *)SharedCacheMap[64];
    if ( v18 )
    {
      if ( v26.QuadPart )
      {
        v20 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v26.QuadPart) / stru_140F884A8.QuadPart;
      }
      else
      {
        v20 = v28;
      }
      v21 = 123LL;
      if ( !Wait )
      {
        v21 = 147LL;
      }
      v22 = (__int64)&v19[v21];
      v23 = 111LL;
      if ( !Wait )
      {
        v23 = 135LL;
      }
      CcTelemetryBucketizeLatency(v20, (__int64)&v19[v23], v22);
      if ( Wait )
      {
        ++v19[106];
        if ( v24 > *(_QWORD *)(SharedCacheMap[64] + 872LL) )
        {
          v19[109] = v24;
        }
      }
      else
      {
        ++v19[107];
        if ( v24 > v19[110] )
        {
          v19[110] = v24;
        }
      }
    }
    else
    {
      ++v19[108];
    }
  }
  return v18;
}
