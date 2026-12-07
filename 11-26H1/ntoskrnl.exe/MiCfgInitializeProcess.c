/*
 * XREFs of MiCfgInitializeProcess
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     MiMapSecurePureReserveView
 *     MiReferenceCfgVad
 */

__int64 __fastcall MiCfgInitializeProcess(ULONG_PTR a1)
{
  __int16 v2; // ax
  __int64 result; // rax
  ULONG_PTR v4; // rsi
  unsigned int v5; // edi
  struct _KTHREAD *CurrentThread; // rsi
  __int16 v7; // dx
  _DISPATCHER_HEADER *volatile Queue; // r10
  __int64 i; // rax
  unsigned __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  if ( (*(_DWORD *)(a1 + 1872) & 1) == 0 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(a1 + 872) <= 0x100000000uLL )
  {
    if ( !*(_QWORD *)(a1 + 784) )
    {
      return 3221225595LL;
    }
    v2 = *(_WORD *)(a1 + 1772);
    if ( v2 != 332 && v2 != 452 )
    {
      return 3221225595LL;
    }
  }
  v4 = *(_QWORD *)&stru_140E2D510.WaitBlockFill11[16];
  v10 = qword_140E2DA08;
  v11 = 0LL;
  v5 = MiMapSecurePureReserveView(a1, *(ULONG_PTR *)&stru_140E2D510.WaitBlockFill11[16], (__int64 *)&v10, &v11, 0LL);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( !qword_140E2DA08 )
    {
      return v5;
    }
    v10 = 0LL;
    v11 = 0LL;
    v5 = MiMapSecurePureReserveView(a1, v4, (__int64 *)&v10, &v11, 0LL);
    if ( (v5 & 0x80000000) != 0 )
    {
      return v5;
    }
  }
  CurrentThread = KeGetCurrentThread();
  MiReferenceCfgVad((__int64)CurrentThread, v10, 0);
  if ( !*(_QWORD *)(a1 + 784) )
  {
    return v5;
  }
  v7 = *(_WORD *)(a1 + 1772);
  if ( v7 != 332 && v7 != 452 )
  {
    return v5;
  }
  Queue = 0LL;
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( v7 == MiWowSubsystems6432[i] )
    {
      Queue = stru_140E2D510.Queue;
      break;
    }
  }
  v11 = *(_QWORD *)(a1 + 872) >> 6;
  v10 = 0LL;
  result = MiMapSecurePureReserveView(a1, (ULONG_PTR)Queue, (__int64 *)&v10, &v11, 0LL);
  v5 = result;
  if ( (int)result >= 0 )
  {
    MiReferenceCfgVad((__int64)CurrentThread, v10, 1);
    return v5;
  }
  return result;
}
