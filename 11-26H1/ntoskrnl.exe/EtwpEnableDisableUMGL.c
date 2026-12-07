/*
 * XREFs of EtwpEnableDisableUMGL
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpDisablePerProcessTracing
 *     EtwpUpdateProcessTracingCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall EtwpEnableDisableUMGL(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  char v7; // bp
  __int64 v10; // rdi
  NTSTATUS v11; // ebx
  unsigned int v13; // edi
  char v14; // al
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  PEPROCESS Process; // [rsp+38h] [rbp-30h] BYREF
  __int16 v17; // [rsp+78h] [rbp+10h]

  v7 = a3;
  if ( !a2 && a7 && a5 >= 2 )
  {
    return 3221225659LL;
  }
  if ( a1 == EtwpHostSiloState )
  {
    v10 = MmWriteableSharedUserData + 896;
  }
  else
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1288LL) + 550LL;
  }
  if ( (unsigned int)a3 < *(_DWORD *)(a1 + 16) && a3 )
  {
    v11 = 0;
    KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
    if ( a2 )
    {
      LOBYTE(v17) = v7;
      HIBYTE(v17) = a4;
      *(_WORD *)(v10 + 2LL * a5) = v17;
      v15 = 0LL;
      Process = 0LL;
      if ( a7 )
      {
        v13 = 0;
        LODWORD(v15) = a5;
        BYTE4(v15) = 1;
        do
        {
          v11 = PsLookupProcessByProcessId((HANDLE)*(unsigned int *)(a6 + 4LL * v13), &Process);
          if ( v11 >= 0 )
          {
            EtwpUpdateProcessTracingCallback(Process, (int *)&v15);
            ObfDereferenceObjectWithTag(Process, 'tlfD');
          }
          ++v13;
        }
        while ( v13 < a7 );
      }
    }
    else
    {
      v14 = *(_BYTE *)(v10 + 2LL * a5);
      if ( v14 == v7 )
      {
        *(_WORD *)(v10 + 2LL * a5) = 0;
        if ( a5 <= 1 )
        {
          EtwpDisablePerProcessTracing(a5);
        }
      }
      else
      {
        v11 = v14 != 0 ? -1073741734 : -1073741054;
      }
    }
    KeReleaseMutex(&EtwpGlobalMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741816;
  }
  return (unsigned int)v11;
}
