/*
 * XREFs of RtlRunOnceComplete
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     RtlRunOnceExecuteOnce
 * Callees:
 *     KeAlertThreadByThreadId
 */

NTSTATUS __stdcall RtlRunOnceComplete(PRTL_RUN_ONCE RunOnce, ULONG Flags, PVOID Context)
{
  unsigned int v4; // ecx
  unsigned __int64 Value; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx

  if ( ((Flags - 1) & Flags) != 0 || (Flags & 0xFFFFFFF9) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v4 = ((Flags & 2) == 0) | ((Flags & 4) == 0 ? 2 : 0);
  if ( Context && (v4 < 2 || ((unsigned __int8)Context & 3) != 0) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  _m_prefetchw(RunOnce);
  Value = RunOnce->Value;
  v6 = (v4 >= 2 ? 2 : 0) | (unsigned __int64)Context & 0xFFFFFFFFFFFFFFFCuLL;
  v7 = RunOnce->Value & 3;
  if ( v7 != 1 )
  {
    if ( v7 != 3 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    if ( (v4 & 1) == 0 )
    {
      return Value != _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, v6, Value) ? 0xC0000035 : 0;
    }
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (v4 & 1) == 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v8 = _InterlockedExchange64((volatile __int64 *)RunOnce, v6);
  if ( (v8 & 3) != 1 )
  {
    return STATUS_INVALID_OWNER;
  }
  v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v9 )
  {
    do
    {
      v11 = *(_QWORD *)v9;
      v12 = *(_QWORD *)(v9 + 24);
      _interlockedbittestandset((volatile signed __int32 *)(v9 + 36), 2u);
      KeAlertThreadByThreadId(v12, Value, (void *)v9);
      v9 = v11;
    }
    while ( v11 );
  }
  return 0;
}
