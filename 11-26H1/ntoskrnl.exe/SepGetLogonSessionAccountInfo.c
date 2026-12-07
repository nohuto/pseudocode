/*
 * XREFs of SepGetLogonSessionAccountInfo
 * Callers:
 *     AdtpBuildLogonIdStrings
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall SepGetLogonSessionAccountInfo(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rbx
  __int64 *i; // rbx
  unsigned int v11; // ebp
  PVOID v12; // rax
  int v13; // edi
  PVOID Pool2; // rax
  PVOID v15; // rsi
  __int64 v16; // r15
  void *v18; // rcx
  void *v19; // rcx
  _ERESOURCE *Resource; // [rsp+70h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v9 = (unsigned int)(1529154084 * *a1) >> 28;
  --CurrentThread->KernelApcDisable;
  Resource = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v9 & 3));
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = *(__int64 **)(SepLogonSessions + 8 * v9); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      v11 = -1073741729;
      goto LABEL_15;
    }
    if ( *a1 == *((_DWORD *)i + 2) && a1[1] == *((_DWORD *)i + 3) )
    {
      break;
    }
  }
  v11 = -1073741670;
  *(_OWORD *)a2 = *((_OWORD *)i + 4);
  *(_OWORD *)a3 = *((_OWORD *)i + 5);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( i[9]
    && (v12 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 33), 'kAeS'), (*(_QWORD *)(a2 + 8) = v12) == 0LL) )
  {
    v13 = -1073741670;
  }
  else
  {
    v13 = 0;
    if ( i[11] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 41), 'kAeS');
      *(_QWORD *)(a3 + 8) = Pool2;
      if ( !Pool2 )
      {
        v13 = -1073741670;
      }
    }
  }
  v15 = 0LL;
  if ( v13 < 0 )
  {
    v11 = v13;
LABEL_18:
    v18 = *(void **)(a2 + 8);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
    v19 = *(void **)(a3 + 8);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    goto LABEL_15;
  }
  v16 = i[7];
  if ( a4 )
  {
    if ( v16 )
    {
      v15 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * *(unsigned __int8 *)(**(_QWORD **)(v16 + 152) + 1LL) + 8, 'iSeS');
      if ( !v15 )
      {
        goto LABEL_18;
      }
    }
  }
  memmove(*(void **)(a2 + 8), (const void *)i[9], *((unsigned __int16 *)i + 33));
  memmove(*(void **)(a3 + 8), (const void *)i[11], *((unsigned __int16 *)i + 41));
  if ( v15 )
  {
    memmove(v15, **(const void ***)(v16 + 152), 4LL * *(unsigned __int8 *)(**(_QWORD **)(v16 + 152) + 1LL) + 8);
    *a4 = v15;
  }
  v11 = v13;
LABEL_15:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v11;
}
