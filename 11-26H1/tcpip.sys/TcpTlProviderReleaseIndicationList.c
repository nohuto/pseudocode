/*
 * XREFs of TcpTlProviderReleaseIndicationList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r15d
  KIRQL CurrentIrql; // al
  PRKMUTEX v4; // r14
  KIRQL v5; // si
  BOOLEAN v6; // bp
  _LIST_ENTRY *Context; // rdi
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  int v10; // edx
  int v11; // edx
  int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]

  v14 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v4 = InetNscb;
  v5 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v6 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v6 = 0;
  if ( (InetNscb[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_3;
  }
  v10 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high];
  if ( (v10 & 1) != 0 )
  {
    goto LABEL_3;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v10 | 1;
  Context = (&v4[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_4:
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlProviderReleaseIndicationListCalloutRoutine,
           Parameter,
           0x4800uLL,
           v6,
           Context);
    if ( v8 != -1073741801 )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_9;
    }
    if ( v5 < 2u )
    {
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
      if ( (v12 & 1) != 0 )
      {
        KeReleaseMutex(v4, 0);
        return v8;
      }
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v4[1].Header.Lock];
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) = v12 | 1;
    }
    else
    {
      v11 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v11 & 1) != 0 )
      {
        return v8;
      }
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v11 | 1;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * LockArray_high];
    }
  }
  if ( !Context )
  {
    goto LABEL_6;
  }
LABEL_9:
  if ( v5 < 2u )
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v4, 0);
  }
  else
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  result = (unsigned int)v14;
  if ( (v8 & 0x80000000) == 0 )
  {
    return result;
  }
  return v8;
}
