/*
 * XREFs of EtwpProcessThreadImageRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwpIsStackWalkingEnabled
 *     EtwpProcessEnumCallback
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcess
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall EtwpProcessThreadImageRundown(__int64 a1, __int64 a2, char a3, unsigned int **a4, unsigned int a5)
{
  __int16 v9; // dx
  NTSTATUS v10; // edi
  __int64 *v11; // rcx
  __int64 *NextProcess; // rax
  __int64 *v13; // rbx
  int v14; // eax
  unsigned int i; // ecx
  _QWORD v17[2]; // [rsp+20h] [rbp-50h] BYREF
  PVOID P; // [rsp+30h] [rbp-40h]
  __int16 v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h]
  PVOID v21; // [rsp+50h] [rbp-20h]
  char v22; // [rsp+60h] [rbp-10h]
  char IsStackWalkingEnabled; // [rsp+62h] [rbp-Eh]
  PEPROCESS Process; // [rsp+90h] [rbp+20h] BYREF

  Process = 0LL;
  memset_0(v17, 0, 0x50uLL);
  v17[0] = a1;
  v20 = a2;
  v9 = 1283;
  v22 = a3;
  if ( !a3 )
  {
    v9 = 1284;
  }
  IsStackWalkingEnabled = EtwpIsStackWalkingEnabled(a2, v9);
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 && (*(_DWORD *)(a2 + 12) & 0x2000000) != 0 )
  {
    v17[1] = &EtwpObjectTypeFilter[10 * *(unsigned __int8 *)(a2 + 818)];
  }
  P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'twtE');
  if ( P )
  {
    v19 = 0x2000;
  }
  if ( a5 && a4 )
  {
    for ( i = 0; i < a5; ++i )
    {
      if ( HIDWORD(a4[2 * i + 1]) == -2147483644 )
      {
        v10 = PsLookupProcessByProcessId((HANDLE)**a4, &Process);
        if ( v10 >= 0 )
        {
          EtwpProcessEnumCallback(Process, (__int64)v17);
        }
        goto LABEL_11;
      }
    }
  }
  v10 = 0;
  EtwpProcessEnumCallback((PEPROCESS)PsIdleProcess, (__int64)v17);
  v11 = 0LL;
  while ( 1 )
  {
    NextProcess = PsGetNextProcess(v11);
    v13 = NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    v14 = EtwpProcessEnumCallback((PEPROCESS)NextProcess, (__int64)v17);
    v11 = v13;
    if ( v14 < 0 )
    {
      ObfDereferenceObjectWithTag(v13, 'nEsP');
      break;
    }
  }
LABEL_11:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  return (unsigned int)v10;
}
