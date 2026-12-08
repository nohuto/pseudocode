/*
 * XREFs of KeSetSchedulingGroupCycleNotification
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeSetSchedulingGroupCycleNotification(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int8 CurrentIrql; // di
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  __int64 v10; // rbp
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8 = KeNumberProcessors_0;
    v9 = v3;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        v10 = KiProcessorBlock[v9];
        v12.Value = v3;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 48), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v12);
            v3 = 0LL;
          }
          while ( *(_QWORD *)(v10 + 48) );
        }
        *(_QWORD *)(a1 + 464LL * v9 + 168) = *(_QWORD *)(a1 + 464LL * v9 + 128);
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 48), v3);
        ++v9;
      }
      while ( v9 < v8 );
    }
    *(_QWORD *)(a1 + 80) = a2;
    _InterlockedExchange64((volatile __int64 *)(a1 + 32), a3);
    if ( KiIrqlFlags != (_DWORD)v3 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
