/*
 * XREFs of DbgkCaptureLiveDump
 * Callers:
 *     NtSystemDebugControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkpLkmdFireCallbacks
 *     DbgkpLkmdSnapData
 *     DbgkpLkmdSnapDataEx
 *     DbgkpLkmdSnapGlobals
 *     DbgkpLkmdSnapThread
 *     DbgkpLkmdSqmIncrementDword
 *     DbgkpLkmdSqmIsOptedIn
 *     DbgkpLkmdSqmStatus
 *     DbgkpTriageDumpInitialize
 *     EtwRegister
 *     EtwUnregister
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     IoThreadToProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall DbgkCaptureLiveDump(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  REGHANDLE v4; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  int v10; // r14d
  _DWORD *v11; // rsi
  PVOID v12; // r13
  PEPROCESS v13; // r12
  _DWORD *v14; // rax
  __int64 i; // rcx
  unsigned int v16; // ecx
  __int64 v17; // r10
  __int64 v18; // rcx
  void *v19; // rcx
  NTSTATUS v20; // eax
  char v21; // dl
  PEPROCESS v22; // rax
  int v23; // eax
  void *v24; // rcx
  char v26; // [rsp+40h] [rbp-39h]
  char AccessMode; // [rsp+41h] [rbp-38h]
  unsigned int v28; // [rsp+44h] [rbp-35h]
  ULONGLONG RegHandle; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  _DWORD *v31; // [rsp+58h] [rbp-21h]
  PVOID Object; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v33; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int128 v35; // [rsp+78h] [rbp-1h] BYREF

  v4 = 0LL;
  v34 = a4;
  RegHandle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  LODWORD(v31) = 0;
  v30 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  if ( !*(_DWORD *)(a1 + 44) || a3 < 0x40000 || (*(_DWORD *)a1 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  if ( DbgkpLkmdSqmIsOptedIn() )
  {
    EtwRegister(&stru_14002DFD8, 0LL, 0LL, &RegHandle);
    v4 = RegHandle;
    if ( RegHandle )
    {
      DbgkpLkmdSqmIncrementDword(RegHandle, 3292);
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x4060uLL, 'PMDL');
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
    goto LABEL_51;
  }
  v11 = 0LL;
  v10 = DbgkpTriageDumpInitialize((__int64)(PoolWithTag + 2048), a2, a3, PoolWithTag + 2054);
  if ( v10 < 0 )
  {
    goto LABEL_47;
  }
  v10 = guard_dispatch_icall_no_overrides(
          (__int64)(v9 + 2048),
          *(unsigned int *)(a1 + 4),
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32));
  if ( v10 < 0 )
  {
    goto LABEL_47;
  }
  v12 = 0LL;
  v13 = 0LL;
  DbgkpLkmdSnapGlobals((__int64)v9);
  LODWORD(RegHandle) = 4 * *(_DWORD *)(a1 + 44) + 4;
  v14 = ExAllocatePoolWithTag((POOL_TYPE)1025, (unsigned int)RegHandle, 'pNSK');
  v11 = v14;
  if ( v14 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 44); i = (unsigned int)(i + 1) )
    {
      v14[i] = -1073741823;
    }
    v14[i] = 1112752980;
  }
  v16 = 0;
  v26 = 1;
  v28 = 0;
  if ( !*(_DWORD *)(a1 + 44) )
  {
    goto LABEL_42;
  }
  while ( 1 )
  {
    v17 = v16 + *(_DWORD *)(a1 + 40);
    v18 = *(_QWORD *)(a1 + 48);
    v35 = 0xC0000001uLL;
    v19 = *(void **)(v18 + 8 * v17);
    Object = 0LL;
    v20 = ObReferenceObjectByHandle(v19, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, AccessMode, &Object, 0LL);
    v21 = 0;
    v12 = Object;
    if ( v20 == STATUS_ACCESS_DENIED )
    {
      v21 = v26;
    }
    v26 = v21;
    if ( v20 >= 0 )
    {
      break;
    }
    if ( v11 )
    {
      v11[v28] = v20;
    }
    if ( v4 )
    {
      LODWORD(v35) = v20;
      DbgkpLkmdSqmStatus(v4, (int *)&v35);
    }
LABEL_33:
    v16 = v28 + 1;
    v28 = v16;
    if ( v16 >= *(_DWORD *)(a1 + 44) )
    {
      goto LABEL_34;
    }
  }
  if ( !v13 )
  {
    v22 = IoThreadToProcess((PETHREAD)Object);
    v13 = v22;
    if ( v22 )
    {
      ObfReferenceObjectWithTag(v22, 'LgbD');
      DbgkpLkmdSnapDataEx((__int64)v9, (__int64)v13, 2112LL, 4LL, 0LL, 0LL);
    }
  }
  v23 = DbgkpLkmdSnapThread((__int64)v9, a1, (__int64)v12, (__int64)&v35);
  if ( !v23 )
  {
    v23 = v35;
  }
  if ( v11 )
  {
    v11[v28] = v23;
  }
  DbgkpLkmdFireCallbacks((__int64)v9, 2, (__int64)v12);
  if ( v4 )
  {
    DbgkpLkmdSqmStatus(v4, (int *)&v35);
  }
  ObfDereferenceObject(v12);
  v12 = 0LL;
  if ( (_DWORD)v35 != -1073741670 )
  {
    goto LABEL_33;
  }
LABEL_34:
  if ( v26 )
  {
LABEL_42:
    v10 = -1073741790;
    goto LABEL_43;
  }
  if ( v13 )
  {
    DbgkpLkmdFireCallbacks((__int64)v9, 1, (__int64)v13);
  }
  LODWORD(v30) = *(_DWORD *)(a1 + 44);
  v31 = v11;
  DbgkpLkmdSnapData((__int64)v9, (__int64)&v30, 16LL);
  if ( v11 )
  {
    DbgkpLkmdSnapData((__int64)v9, (__int64)v11, (unsigned int)RegHandle);
  }
  if ( (int)DbgkpLkmdSnapDataEx(
              (__int64)v9,
              (__int64)&DbgkpLkmdLiveDumpDiagnosticInformation,
              8LL,
              0LL,
              0LL,
              (__int64)&v33) >= 0 )
  {
    *v33 = &v30;
  }
  v10 = guard_dispatch_icall_no_overrides((__int64)(v9 + 2048), v34);
LABEL_43:
  if ( v13 )
  {
    ObfDereferenceObjectWithTag(v13, 'LgbD');
  }
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
LABEL_47:
  v24 = (void *)v9[2052];
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 'MWDT');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'pNSK');
  }
LABEL_51:
  if ( v4 )
  {
    EtwUnregister(v4);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'PMDL');
  }
  return (unsigned int)v10;
}
