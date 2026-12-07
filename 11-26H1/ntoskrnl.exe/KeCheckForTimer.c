/*
 * XREFs of KeCheckForTimer
 * Callers:
 *     ExpFreePoolChecks
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

ULONG __fastcall KeCheckForTimer(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  ULONG result; // eax
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v5; // rdx
  __int64 v6; // r14
  unsigned int i; // ebp
  __int64 v8; // rcx
  unsigned int v9; // r12d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r13
  unsigned __int8 CurrentIrql; // r15
  volatile signed __int32 *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  unsigned __int64 v16; // r10
  ULONG_PTR v17; // r8
  ULONG_PTR v18; // r8
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  unsigned int v20; // [rsp+90h] [rbp+18h] BYREF
  ULONG v21; // [rsp+98h] [rbp+20h]

  result = KeTimerCheckFlags;
  if ( (KeTimerCheckFlags & 1) != 0 )
  {
    BugCheckParameter4 = BugCheckParameter3 + a2;
    result = KeQueryActiveProcessorCountEx(0xFFFFu);
    v6 = 0LL;
    v21 = result;
    while ( (unsigned int)v6 < result )
    {
      for ( i = 0; i < 2; ++i )
      {
        v8 = KiProcessorBlock[v6];
        v9 = 0;
        v10 = (unsigned __int64)i << 13;
        v11 = v10 + v8 + 17280;
        v19 = v8 + v10 + 17280;
        do
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v5) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
          }
          v13 = (volatile signed __int32 *)(v19 + 32LL * v9);
          v20 = 0;
          while ( _interlockedbittestandset64(v13, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v20);
            }
            while ( *(_QWORD *)v13 );
          }
          v14 = (_QWORD *)(v11 + 8);
          v15 = *(_QWORD **)(v11 + 8);
          v16 = BugCheckParameter3 - 64;
          while ( v15 != v14 )
          {
            v5 = (ULONG_PTR)(v15 - 4);
            if ( (unsigned __int64)(v15 - 4) > v16 && v5 < BugCheckParameter4 )
            {
              KeBugCheckEx(0xC7u, 0LL, (ULONG_PTR)(v15 - 4), BugCheckParameter3, BugCheckParameter4);
            }
            v17 = KiWaitAlways ^ _byteswap_uint64(v5 ^ __ROL8__(KiWaitNever ^ v15[2], KiWaitNever));
            if ( v17 )
            {
              if ( v17 > v16 && v17 < BugCheckParameter4 )
              {
                KeBugCheckEx(0xC7u, 1uLL, v17, BugCheckParameter3, BugCheckParameter4);
              }
              v18 = *(_QWORD *)(v17 + 24);
              if ( v18 >= BugCheckParameter3 && v18 < BugCheckParameter4 )
              {
                KeBugCheckEx(0xC7u, 2uLL, v18, BugCheckParameter3, BugCheckParameter4);
              }
            }
            v15 = (_QWORD *)*v15;
            v14 = (_QWORD *)(v11 + 8);
          }
          _InterlockedAnd64((volatile signed __int64 *)v13, 0LL);
          if ( KiIrqlFlags )
          {
            LOBYTE(v5) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
          }
          __writecr8(CurrentIrql);
          v11 += 32LL;
          ++v9;
        }
        while ( v9 < 0x100 );
      }
      result = v21;
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return result;
}
