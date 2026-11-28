/*
 * XREFs of NtfsGetReservedBuffer @ 0x140030704
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x140291150 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int16 a2)
{
  struct _KTHREAD *CurrentThread; // r8
  __int64 *result; // rax
  __int64 v5; // rcx

  if ( *(struct _KTHREAD **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 5512LL) + 8LL) == KeGetCurrentThread() )
    return 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( a2 != 1 )
  {
    if ( (struct _KTHREAD *)qword_140099AC0 == CurrentThread
      || !_InterlockedCompareExchange64(&qword_140099AC0, (signed __int64)CurrentThread, 0LL) )
    {
      if ( a2 == 3 )
      {
        result = &qword_140099B90;
        goto LABEL_8;
      }
      if ( !dword_140099B38 )
      {
        result = &qword_140099B78;
LABEL_8:
        ++dword_140099B38;
        return result;
      }
      if ( dword_140099B38 == 1 )
      {
        result = &qword_140099BC0;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 5512LL);
  if ( *(struct _KTHREAD **)(v5 + 8) != CurrentThread )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8), (signed __int64)CurrentThread, 0LL) )
      return 0LL;
  }
  return (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 5512LL) + 128LL);
}
