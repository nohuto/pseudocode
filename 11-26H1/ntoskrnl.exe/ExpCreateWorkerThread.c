/*
 * XREFs of ExpCreateWorkerThread
 * Callers:
 *     ExpWorkQueueCreateMinimumThreads
 *     ExpWorkQueueManagerThread
 * Callees:
 *     ExpNodeCreateSystemThread
 *     KeBoostPriorityThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall ExpCreateWorkerThread(__int64 a1, _WORD *a2)
{
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  signed __int32 v6; // edx
  int SystemThread; // edi
  signed __int32 v9; // eax
  signed __int32 v10; // edx
  int Object; // [rsp+20h] [rbp-38h]
  PVOID v12; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF

  Handle = 0LL;
  _m_prefetchw((const void *)(a1 + 712));
  v4 = *(_DWORD *)(a1 + 712);
  do
  {
    v5 = v4;
    v6 = (v4 + 1) | 0x4000;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), v6, v4);
  }
  while ( v4 != (_DWORD)v5 );
  SystemThread = ExpNodeCreateSystemThread(
                   *(USHORT **)(a1 + 696),
                   v6,
                   v5,
                   *(_QWORD *)(**(_QWORD **)(a1 + 688) + 128LL),
                   Object,
                   (__int64)ExpWorkerThread,
                   a1,
                   a2,
                   (__int64)&Handle);
  if ( SystemThread < 0 )
  {
    _m_prefetchw((const void *)(a1 + 712));
    v9 = *(_DWORD *)(a1 + 712);
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), (v9 & 0x3FFF) - 1, v9);
    }
    while ( v9 != v10 );
  }
  else
  {
    v12 = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0x20u, (POBJECT_TYPE)PsThreadType, 0, &v12, 0LL) >= 0 )
    {
      KeBoostPriorityThread((struct _KTHREAD *)v12, 8);
      ObfDereferenceObject(v12);
    }
    ZwClose(Handle);
  }
  return (unsigned int)SystemThread;
}
