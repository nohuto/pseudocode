/*
 * XREFs of ObWaitForMultipleObjects
 * Callers:
 *     NtWaitForMultipleObjects
 *     NtWaitForMultipleObjects32
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExReleaseRundownProtection_0
 *     KeSetKernelStackSwapEnable
 *     KeWaitForMultipleObjects
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpHandlesToObjectAreRevoked
 *     ObpIsKernelHandle
 *     ObpPushStackInfo
 *     ObpReferenceObjectByHandle
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObWaitForMultipleObjects(
        ULONG Count,
        __int64 a2,
        char a3,
        WAIT_TYPE a4,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        LARGE_INTEGER *a7)
{
  char v7; // bl
  __int64 v8; // r14
  struct _KWAIT_BLOCK *WaitBlockArray; // rdi
  __int64 v10; // rsi
  char v11; // r15
  struct _KTHREAD *CurrentThread; // r13
  _EX_RUNDOWN_REF *v13; // r12
  bool IsKernelHandle; // al
  ULONG_PTR v15; // r8
  ULONG_PTR v16; // r9
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // rdx
  volatile signed __int64 *v19; // rbx
  __int64 v20; // r10
  struct _OBJECT_TYPE *v21; // r9
  __int64 DefaultObject; // r8
  __int64 v23; // r8
  WAIT_TYPE v24; // ecx
  unsigned int v25; // ebx
  char v26; // r14
  struct _KWAIT_BLOCK *Pool2; // rax
  unsigned int v29; // ecx
  unsigned int v30; // edx
  PVOID v31; // r8
  __int64 v32; // r10
  PVOID v33; // r9
  unsigned __int64 v34; // rax
  void *v35; // rsp
  __int64 i; // r8
  int v37; // r8d
  char v38; // [rsp+40h] [rbp+0h] BYREF
  char v39; // [rsp+41h] [rbp+1h]
  char v40; // [rsp+42h] [rbp+2h]
  BOOLEAN Enable; // [rsp+43h] [rbp+3h]
  WAIT_TYPE WaitType; // [rsp+44h] [rbp+4h]
  struct _KWAIT_BLOCK *v43; // [rsp+48h] [rbp+8h]
  unsigned int v44; // [rsp+50h] [rbp+10h]
  int v45; // [rsp+54h] [rbp+14h]
  __int64 v46; // [rsp+58h] [rbp+18h]
  volatile signed __int64 *v47; // [rsp+60h] [rbp+20h] BYREF
  __int64 v48; // [rsp+68h] [rbp+28h]
  unsigned __int64 v49; // [rsp+70h] [rbp+30h]
  PNPAGED_LOOKASIDE_LIST Lookaside; // [rsp+78h] [rbp+38h]
  PLARGE_INTEGER Timeout; // [rsp+80h] [rbp+40h]
  _EX_RUNDOWN_REF *Process; // [rsp+88h] [rbp+48h]
  struct _KTHREAD *v53; // [rsp+90h] [rbp+50h]
  __int128 v54; // [rsp+98h] [rbp+58h] BYREF
  PVOID Object[64]; // [rsp+B0h] [rbp+70h] BYREF
  PVOID v56[64]; // [rsp+2B0h] [rbp+270h] BYREF

  WaitType = a4;
  v7 = a3;
  v38 = a3;
  v46 = a2;
  v8 = Count;
  Timeout = a7;
  v54 = 0LL;
  memset_0(v56, 0, sizeof(v56));
  v47 = 0LL;
  memset_0(Object, 0, sizeof(Object));
  Enable = 0;
  v40 = 0;
  Lookaside = 0LL;
  if ( (unsigned int)v8 > 3 )
  {
    if ( (unsigned int)v8 > 0xA )
    {
      Lookaside = (PNPAGED_LOOKASIDE_LIST)((char *)&ObpWaitBlockLookaside
                                         + 128 * (unsigned __int64)(((int)v8 - 11) / 0xEu));
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)Lookaside);
      v7 = v38;
    }
    else
    {
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 48 * v8, 'mWbO');
    }
    v43 = Pool2;
    WaitBlockArray = Pool2;
    if ( Pool2 )
    {
      v40 = 1;
      goto LABEL_4;
    }
    Enable = KeSetKernelStackSwapEnable(0);
    v34 = 48 * v8 + 15;
    if ( v34 <= 48 * v8 )
    {
      v34 = 0xFFFFFFFFFFFFFF0LL;
    }
    v35 = alloca(v34 & 0xFFFFFFFFFFFFFFF0uLL);
    WaitBlockArray = (struct _KWAIT_BLOCK *)&v38;
  }
  else
  {
    WaitBlockArray = 0LL;
  }
  v43 = WaitBlockArray;
LABEL_4:
  v10 = 0LL;
  v11 = 0;
  v39 = 0;
  CurrentThread = KeGetCurrentThread();
  v53 = CurrentThread;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v13 = Process;
  --CurrentThread->KernelApcDisable;
  if ( v13 == (_EX_RUNDOWN_REF *)CurrentThread->Process )
  {
    v49 = v13[96].Count;
    goto LABEL_6;
  }
  v49 = ObReferenceProcessHandleTable(v13);
  if ( v49 )
  {
    v11 = 1;
    v39 = 1;
    goto LABEL_6;
  }
  for ( i = 0LL; ; i = (unsigned int)(v37 + 1) )
  {
    if ( (unsigned int)i >= (unsigned int)v8 )
    {
      while ( 1 )
      {
LABEL_6:
        v48 = (unsigned int)v10;
        IsKernelHandle = ObpIsKernelHandle(*(_QWORD *)(v46 + 8 * v10), v7);
        v17 = v16;
        if ( IsKernelHandle )
        {
          v17 = ObpKernelHandleTable;
        }
        v18 = v15 ^ 0xFFFFFFFF80000000uLL;
        if ( !IsKernelHandle )
        {
          v18 = v15;
        }
        if ( !ObpReferenceObjectByHandle(v17, v18, (__int64 *)&v54, &v47) )
        {
LABEL_51:
          v25 = -1073741816;
          goto LABEL_52;
        }
        v19 = v47;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((__int64)v47, 1, 0x7457624Fu);
        }
        v20 = v48;
        v56[v48] = (PVOID)(v19 + 6);
        v10 = (unsigned int)(v10 + 1);
        v45 = v10;
        if ( v38 == 1 )
        {
          if ( (~DWORD2(v54) & 0x100000) != 0 )
          {
            v25 = -1073741790;
            goto LABEL_52;
          }
          if ( ObpHandlesToObjectAreRevoked((__int64)v19) )
          {
            v25 = -1073700858;
            goto LABEL_52;
          }
          v20 = v48;
        }
        v21 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v19 + 24) ^ BYTE1(v19))];
        if ( WaitType != WaitAny && v21 == IoCompletionObjectType )
        {
          goto LABEL_51;
        }
        if ( v21 == ExCrossVmMutantObjectType )
        {
          v25 = -1073741788;
          goto LABEL_52;
        }
        DefaultObject = (__int64)v21->DefaultObject;
        if ( (DefaultObject & 1) == 0 )
        {
          break;
        }
        if ( (DefaultObject & 2) != 0 )
        {
          if ( (v21->TypeInfo.WaitObjectFlagMask & *(_DWORD *)((_BYTE *)v19 + v21->TypeInfo.WaitObjectFlagOffset + 48)) != v21->TypeInfo.WaitObjectFlagMask )
          {
            v23 = DefaultObject + 45;
LABEL_19:
            DefaultObject = (__int64)v19 + v23;
            goto LABEL_20;
          }
          DefaultObject = *(volatile signed __int64 *)((char *)v19 + v21->TypeInfo.WaitObjectPointerOffset + 48);
        }
        else
        {
          DefaultObject = *(volatile signed __int64 *)((char *)v19 + DefaultObject + 47);
        }
LABEL_20:
        Object[v20] = (PVOID)DefaultObject;
        if ( (unsigned int)v10 >= (unsigned int)v8 )
        {
          if ( v11 )
          {
            v11 = 0;
            v39 = 0;
            ExReleaseRundownProtection_0(v13 + 61);
          }
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          v38 = 0;
          v24 = WaitType;
          if ( WaitType )
          {
            goto LABEL_24;
          }
          v29 = 1;
LABEL_42:
          if ( v29 >= (unsigned int)v8 )
          {
            v24 = WaitType;
LABEL_24:
            v25 = KeWaitForMultipleObjects(v8, Object, v24, UserRequest, WaitMode, Alertable, Timeout, WaitBlockArray);
            v44 = v25;
            v26 = v38;
            goto LABEL_26;
          }
          v30 = v29;
          v31 = Object[v29];
          while ( 1 )
          {
            v32 = v30 - 1;
            v33 = Object[v32];
            if ( v31 > v33 )
            {
LABEL_57:
              Object[v30] = v31;
              ++v29;
              goto LABEL_42;
            }
            if ( v31 == v33 )
            {
              break;
            }
            Object[v30--] = v33;
            if ( !(_DWORD)v32 )
            {
              goto LABEL_57;
            }
          }
          v25 = -1073741776;
          v26 = 0;
          goto LABEL_26;
        }
        v7 = v38;
      }
      if ( DefaultObject < 0 )
      {
        goto LABEL_20;
      }
      v23 = DefaultObject + 48;
      goto LABEL_19;
    }
    if ( !ObpIsKernelHandle(*(_QWORD *)(v46 + 8 * i), v7) )
    {
      break;
    }
  }
  v25 = -1073741558;
LABEL_52:
  v26 = 1;
LABEL_26:
  while ( (_DWORD)v10 )
  {
    LODWORD(v10) = v10 - 1;
    ObfDereferenceObjectWithTag(v56[(unsigned int)v10], 'tWbO');
  }
  if ( v26 )
  {
    if ( v11 )
    {
      ExReleaseRundownProtection_0(v13 + 61);
    }
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  if ( WaitBlockArray )
  {
    if ( v40 )
    {
      if ( Lookaside )
      {
        ExFreeToNPagedLookasideList(Lookaside, WaitBlockArray);
      }
      else
      {
        ExFreePoolWithTag(WaitBlockArray, 0);
      }
    }
    else
    {
      KeSetKernelStackSwapEnable(Enable);
    }
  }
  return v25;
}
