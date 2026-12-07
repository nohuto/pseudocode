/*
 * XREFs of MiWaitForAvailablePages
 * Callers:
 *     MiDelayFaultingThread
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeWaitForMultipleObjects
 */

NTSTATUS __fastcall MiWaitForAvailablePages(__int64 a1, LARGE_INTEGER *a2, char a3)
{
  LONG *v3; // rdi
  KIRQL v7; // si
  int v8; // ebp
  unsigned __int64 v9; // rdx
  ULONG v10; // ebx
  __int64 v11; // rbp
  PRKEVENT Event; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]

  v3 = (LONG *)(a1 + 16576);
  v14 = 0LL;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16576));
  v8 = a3 & 2;
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 22464) + *(_QWORD *)(a1 + 22080);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 22464);
  }
  if ( v9 >= 0x420 )
  {
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v7);
    }
    return -1;
  }
  else
  {
    Event = (PRKEVENT)(a1 + 16648);
    if ( v8 )
    {
      v14 = a1 + 22120;
    }
    v10 = (v8 != 0) + 1;
    v11 = 0LL;
    do
    {
      KeResetEvent(*(&Event + v11));
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v10 );
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v7);
    }
    return KeWaitForMultipleObjects(v10, (PVOID *)&Event, WaitAny, WrFreePage, 0, 0, a2, 0LL);
  }
}
