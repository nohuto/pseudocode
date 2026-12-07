/*
 * XREFs of TcpTlConnectionReceive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  unsigned int LockArray_high; // ebp
  KIRQL CurrentIrql; // al
  PRKMUTEX v5; // r14
  KIRQL v6; // si
  BOOLEAN v7; // r15
  _LIST_ENTRY *Context; // rdi
  unsigned __int32 v9; // ebx
  __int64 result; // rax
  int v11; // edx
  int v12; // edx
  int v13; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]

  v2 = *(_DWORD **)(a2 + 72);
  v15 = 0LL;
  if ( v2 )
  {
    *v2 = 0;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v5 = InetNscb;
  v6 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v7 = 1;
LABEL_5:
    Context = 0LL;
    goto LABEL_6;
  }
  v7 = 0;
  if ( (InetNscb[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_5;
  }
  v11 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high];
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_5;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v11 | 1;
  Context = (&v5[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_6:
  while ( 1 )
  {
    v9 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlConnectionReceiveCalloutRoutine,
           Parameter,
           0x4800uLL,
           v7,
           Context);
    if ( v9 != -1073741801 )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_11;
    }
    if ( v6 < 2u )
    {
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v13 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v5, 0);
        return v9;
      }
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5[1].Header.Lock];
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v12 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v12 & 1) != 0 )
      {
        return v9;
      }
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v12 | 1;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * LockArray_high];
    }
  }
  if ( !Context )
  {
    goto LABEL_8;
  }
LABEL_11:
  if ( v6 < 2u )
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v5, 0);
  }
  else
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_8:
  result = (unsigned int)v15;
  if ( (v9 & 0x80000000) == 0 )
  {
    return result;
  }
  return v9;
}
