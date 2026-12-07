/*
 * XREFs of EtwpUpdatePerProcessTracing
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpGetFlagExtension
 *     EtwpUpdateProcessTracingCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

LONG __fastcall EtwpUpdatePerProcessTracing(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned __int16 *FlagExtension; // rax
  unsigned __int16 *v9; // rsi
  __int64 v10; // rbx
  unsigned __int16 v11; // cx
  unsigned int v12; // edi
  PEPROCESS Process; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  __int16 v16; // [rsp+70h] [rbp+18h]

  v4 = a4;
  v16 = 0;
  v15 = 0LL;
  Process = 0LL;
  KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
  LOBYTE(v16) = a3;
  if ( a2 == EtwpHostSiloState )
  {
    *(_WORD *)(MmWriteableSharedUserData + 2 * v4 + 896) = v16;
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 1288LL) + 2 * v4 + 550) = v16;
  }
  FlagExtension = EtwpGetFlagExtension(a1, 2);
  v9 = FlagExtension;
  if ( FlagExtension )
  {
    v10 = 0LL;
    v11 = 4 * *FlagExtension - 4;
    LODWORD(v15) = v4;
    v12 = v11 >> 2;
    BYTE4(v15) = 1;
    if ( v12 )
    {
      do
      {
        if ( PsLookupProcessByProcessId((HANDLE)*(unsigned int *)&v9[2 * v10 + 2], &Process) >= 0 )
        {
          EtwpUpdateProcessTracingCallback(Process, (int *)&v15);
          ObfDereferenceObjectWithTag(Process, 'tlfD');
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < v12 );
    }
  }
  return KeReleaseMutex(&EtwpGlobalMutex, 0);
}
