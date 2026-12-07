/*
 * XREFs of CmpReplicateKeyToVirtual
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpBuildVirtualReplicationStack
 *     CmpDereferenceKeyControlBlock
 *     CmpDoBuildVirtualStack
 *     CmpGetVirtualStoreRoot
 *     CmpLockKcbExclusive
 *     CmpUnlockKcb
 *     CmRealKCBToVirtualPath
 *     EtwGetKernelTraceTimestamp
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpReplicateKeyToVirtual(char *Entry, int *a2, char a3, ULONG_PTR *a4)
{
  char *v7; // r14
  char *v8; // r13
  char v9; // di
  int VirtualStoreRoot; // ebx
  UNICODE_STRING *v11; // rcx
  unsigned int v12; // r15d
  _DWORD *v13; // rdi
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // r8
  __int64 v16; // rsi
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // rcx
  UNICODE_STRING *p_DestinationString; // rcx
  char v21; // [rsp+40h] [rbp-49h]
  unsigned int v22; // [rsp+44h] [rbp-45h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  PVOID P; // [rsp+60h] [rbp-29h] BYREF
  ULONG_PTR v26; // [rsp+68h] [rbp-21h] BYREF
  ULONG_PTR v27; // [rsp+70h] [rbp-19h] BYREF
  char *v28; // [rsp+78h] [rbp-11h]
  _OWORD v29[2]; // [rsp+80h] [rbp-9h] BYREF

  v28 = Entry;
  v23 = 0;
  v21 = 0;
  v7 = Entry;
  DestinationString = 0LL;
  v8 = 0LL;
  v9 = 0;
  memset(v29, 0, sizeof(v29));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v29, 0x20000u);
    v9 = 1;
    v21 = 1;
  }
  v26 = 0LL;
  P = 0LL;
  v22 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v27 = 0LL;
  if ( CmpTraceRoutine && v7 )
  {
    v8 = v7;
  }
  if ( !a3 )
  {
    VirtualStoreRoot = -1073741739;
LABEL_29:
    if ( v21 && CmpTraceRoutine )
    {
      p_DestinationString = &DestinationString;
      LOBYTE(p_DestinationString) = 26;
      guard_dispatch_icall_no_overrides(
        (__int64)p_DestinationString,
        v29,
        (unsigned int)VirtualStoreRoot,
        0LL,
        v8,
        &DestinationString);
    }
    if ( DestinationString.Buffer )
    {
      RtlFreeAnsiString(&DestinationString);
    }
    return (unsigned int)VirtualStoreRoot;
  }
  CmpUnlockKcb(v7);
  VirtualStoreRoot = CmRealKCBToVirtualPath((__int64)v7, 0LL, a2, &DestinationString);
  if ( VirtualStoreRoot >= 0 )
  {
    if ( CmpBuildVirtualReplicationStack((__int64)v7, (__int16 *)&DestinationString, &v22, &P) >= 0 )
    {
      v12 = v22;
      v13 = P;
      if ( v22 )
      {
        VirtualStoreRoot = CmpGetVirtualStoreRoot(a2, (__int64 *)&v26, &v23, &v27);
        if ( VirtualStoreRoot >= 0 )
        {
          v14 = v27;
          v15 = v26;
          *a4 = v26;
          v13[8] = *(_DWORD *)(v14 + 40);
          *((_QWORD *)v13 + 2) = v14;
          VirtualStoreRoot = CmpDoBuildVirtualStack((__int64)v13, v12, v15, (__int64)v7, (__int64)a2);
        }
      }
      else
      {
        VirtualStoreRoot = -1073741811;
      }
      if ( v13 )
      {
        v16 = 0LL;
        if ( v12 )
        {
          do
          {
            v17 = *(_QWORD *)&v13[12 * v16 + 4];
            if ( v17 )
            {
              CmpDereferenceKeyControlBlock(v17);
            }
            if ( (_DWORD)v16 == v12 - 1 )
            {
              v18 = *(_QWORD *)&v13[12 * v16 + 6];
              if ( v18 )
              {
                CmpDereferenceKeyControlBlock(v18);
              }
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < v12 );
          v7 = v28;
        }
        ExFreePoolWithTag(v13, 0);
      }
    }
    else
    {
      VirtualStoreRoot = -1073741670;
    }
    CmpLockKcbExclusive((__int64)v7);
    goto LABEL_29;
  }
  if ( v9 && CmpTraceRoutine )
  {
    v11 = &DestinationString;
    LOBYTE(v11) = 26;
    guard_dispatch_icall_no_overrides((__int64)v11, v29, (unsigned int)VirtualStoreRoot, 0LL, v8, &DestinationString);
  }
  return (unsigned int)VirtualStoreRoot;
}
