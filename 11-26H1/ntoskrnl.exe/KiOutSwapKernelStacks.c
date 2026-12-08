/*
 * XREFs of KiOutSwapKernelStacks
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     __security_check_cookie
 *     KeQueryActiveProcessorCountEx
 *     KeSwappablePageDereference
 *     KeYieldProcessorEx
 *     KiDecrementProcessStackCount
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWaitForContextSwap
 *     MmOutPageKernelStack
 */

void KiOutSwapKernelStacks()
{
  __int64 v0; // rsi
  __int64 v1; // rbx
  unsigned int v2; // ebp
  unsigned __int8 CurrentIrql; // di
  __int64 *i; // rax
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  __int64 *v7; // r8
  __int64 **v8; // rcx
  __int64 *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 **v12; // rcx
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v14[2]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]

  v15 = 0LL;
  v0 = 0LL;
  memset(v14, 0, sizeof(v14));
  v1 = KiProcessorBlock[KiLastProcessor];
  v2 = SharedUserData.TickCount.LowPart - KiStackProtectTime;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v13.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 33872), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v13);
    }
    while ( *(_QWORD *)(v1 + 33872) );
  }
  for ( i = *(__int64 **)(v1 + 33856);
        i != (__int64 *)(v1 + 33856) && (unsigned int)v0 < 5 && v2 >= *((_DWORD *)i + 55);
        i = v5 )
  {
    v5 = (__int64 *)*i;
    if ( *((char *)i - 21) >= 25 )
    {
      if ( (__int64 *)v5[1] != i )
      {
        goto LABEL_32;
      }
      v12 = (__int64 **)i[1];
      if ( *v12 != i )
      {
        goto LABEL_32;
      }
      *v12 = v5;
      v5[1] = (__int64)v12;
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)i - 24, 0x11u);
      v6 = i - 27;
      if ( _interlockedbittestandset((volatile signed __int32 *)i - 24, 0x14u) )
      {
        v6 = (__int64 *)((unsigned __int64)v6 | 1);
      }
      *((_QWORD *)v14 + v0) = v6;
      v7 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i || (v8 = (__int64 **)i[1], *v8 != i) )
      {
LABEL_32:
        __fastfail(3u);
      }
      *v8 = v7;
      v0 = (unsigned int)(v0 + 1);
      v7[1] = (__int64)v8;
    }
    i[62] = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 33872), 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ++KiLastProcessor;
  if ( KiLastProcessor == KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    KiLastProcessor = 0;
  }
  while ( (_DWORD)v0 )
  {
    v0 = (unsigned int)(v0 - 1);
    v9 = (__int64 *)(*((_QWORD *)v14 + v0) & 0xFFFFFFFFFFFFFFFEuLL);
    v10 = *((_QWORD *)v14 + v0) & 1LL;
    if ( !v10 )
    {
      v9 = (__int64 *)*((_QWORD *)v14 + v0);
    }
    KiWaitForContextSwap((__int64)v9);
    if ( (unsigned int)v10 != 1 )
    {
      KiDecrementProcessStackCount(v9[23]);
    }
    MmOutPageKernelStack((__int64)v9);
    v11 = v9[141];
    v9[100] = 0LL;
    if ( v11 )
    {
      KeSwappablePageDereference(v11);
    }
  }
}
