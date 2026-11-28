/*
 * XREFs of TxfAccessCheck @ 0x1C00C99C0
 * Callers:
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCheckFileForDelete @ 0x1C00D87B8 (NtfsCheckFileForDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x1C01048A4 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C003BAEC (NtfsGetReferencedSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0041634 (TxfLookupAclForTransaction.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        NTSTATUS *a14,
        __int64 a15)
{
  __int64 v17; // rsi
  unsigned int *ReferencedSharedSecurity; // rdi
  int v19; // eax
  struct _FAST_MUTEX *v20; // rbx
  __int64 v21; // rdx
  NTSTATUS v22; // edx
  _QWORD *v23; // rdi
  void (*v24)(void); // rax
  void (*v25)(void); // rax
  NTSTATUS v26; // edx
  struct _FAST_MUTEX *v27; // rbx
  PVOID v28; // rcx
  char v31; // [rsp+60h] [rbp-108h]
  unsigned __int8 v32; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  unsigned int *v34; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v35[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-E8h]
  _QWORD v37[5]; // [rsp+88h] [rbp-E0h] BYREF
  unsigned int v38; // [rsp+B0h] [rbp-B8h]
  _QWORD v39[2]; // [rsp+B8h] [rbp-B0h] BYREF
  int v40; // [rsp+C8h] [rbp-A0h]
  int v41; // [rsp+CCh] [rbp-9Ch]
  __int64 v42; // [rsp+D0h] [rbp-98h]
  __int64 v43; // [rsp+D8h] [rbp-90h]
  __int64 v44; // [rsp+E0h] [rbp-88h]
  __int64 v45; // [rsp+E8h] [rbp-80h]
  _DWORD v46[24]; // [rsp+F0h] [rbp-78h] BYREF

  v17 = 0LL;
  v34 = 0LL;
  ReferencedSharedSecurity = 0LL;
  P = 0LL;
  v31 = 1;
  if ( *(_QWORD *)(a3 + 296) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v34, (__int64 *)&P);
    v17 = (__int64)v34;
    ReferencedSharedSecurity = (unsigned int *)P;
  }
  LOBYTE(v19) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
  if ( v19 )
  {
    if ( !ReferencedSharedSecurity )
    {
      ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
      P = ReferencedSharedSecurity;
    }
    if ( !v17 )
    {
      v17 = (__int64)(ReferencedSharedSecurity + 7);
      v34 = ReferencedSharedSecurity + 7;
    }
  }
  else
  {
    if ( !v17 )
    {
      v17 = *(_QWORD *)(a3 + 192) + 28LL;
      v34 = (unsigned int *)v17;
    }
    if ( !ReferencedSharedSecurity )
    {
      P = *(PVOID *)(a3 + 192);
      ReferencedSharedSecurity = (unsigned int *)P;
      v20 = *(struct _FAST_MUTEX **)(a3 + 88);
      KeAcquireGuardedMutex(v20 + 12);
      ++*ReferencedSharedSecurity;
      KeReleaseGuardedMutex(v20 + 12);
    }
  }
  v21 = ReferencedSharedSecurity[1];
  v38 = ReferencedSharedSecurity[1];
  if ( a13 )
  {
    v35[0] = 16;
    v36 = v17;
    v35[1] = v21;
    v42 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v39[0] = 56LL;
    v40 = a7;
    v43 = a10;
    v41 = a8;
    v39[1] = v35;
    v37[0] = 0x100000028LL;
    v37[1] = a12;
    v37[2] = a14;
    v37[3] = a13;
    v37[4] = a9;
    memset(v46, 0, sizeof(v46));
    v46[0] = 96;
    v32 = SeAccessCheckEx(a4, a5, v39, v37, v46, a11);
    v22 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 2032092);
    if ( a15 )
    {
      v23 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v23[8] )
        {
          v24 = (void (*)(void))v23[9];
          if ( v24 )
          {
            if ( v23[10] )
            {
              v24();
              v23[8] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 64LL) = v34;
      }
      else
      {
        if ( v23[7] )
        {
          v25 = (void (*)(void))v23[9];
          if ( v25 )
          {
            if ( v23[10] )
            {
              v25();
              v23[7] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 56LL) = v34;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 88);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 88) + 264LL));
    }
  }
  else
  {
    v32 = SeAccessCheckWithHint(v17, v21, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v26 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && v26 )
      NtfsStatusTraceAndDebugInternal(0LL, v26, 2032163);
  }
  if ( v31 )
  {
    v27 = (struct _FAST_MUTEX *)(*(_QWORD *)(a3 + 88) + 672LL);
    KeAcquireGuardedMutex(v27);
    v28 = P;
    if ( (*(_DWORD *)P)-- == 1 )
      ExFreePoolWithTag(v28, 0);
    KeReleaseGuardedMutex(v27);
  }
  return v32;
}
