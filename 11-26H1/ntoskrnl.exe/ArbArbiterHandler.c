/*
 * XREFs of ArbArbiterHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall ArbArbiterHandler(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // edi
  int v8; // eax
  _KEVENT *v9; // rcx
  _KEVENT *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  if ( a2 > 5 )
  {
    if ( a2 != 6 && a2 != 7 )
    {
      if ( a2 == 8 )
      {
        goto LABEL_7;
      }
      if ( a2 != 9 )
      {
        goto LABEL_15;
      }
    }
    goto LABEL_16;
  }
  if ( a2 == 5 )
  {
LABEL_7:
    v7 = -1073741822;
    goto LABEL_22;
  }
  if ( (unsigned int)a2 < 2 )
  {
LABEL_16:
    v8 = guard_dispatch_icall_no_overrides(a1, a3);
    goto LABEL_17;
  }
  if ( a2 != 2 && a2 != 3 )
  {
    if ( a2 == 4 )
    {
      goto LABEL_7;
    }
LABEL_15:
    v7 = -1073741811;
    goto LABEL_22;
  }
  v8 = guard_dispatch_icall_no_overrides(a1);
LABEL_17:
  v7 = v8;
  if ( v8 >= 0 )
  {
    if ( (unsigned int)a2 <= 1 )
    {
      v10 = *(_KEVENT **)(a1 + 304);
      *(_BYTE *)(a1 + 296) = 1;
      KeResetEvent(v10);
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      v9 = *(_KEVENT **)(a1 + 304);
      *(_BYTE *)(a1 + 296) = 0;
      KeSetEvent(v9, 0, 0);
    }
  }
LABEL_22:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
