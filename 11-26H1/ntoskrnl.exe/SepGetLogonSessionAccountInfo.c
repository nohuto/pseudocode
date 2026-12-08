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

__int64 __fastcall SepGetLogonSessionAccountInfo(_DWORD *a1, UNICODE_STRING *a2, PUNICODE_STRING a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rbx
  __int64 *i; // rbx
  unsigned int v11; // ebp
  wchar_t *v12; // rax
  int v13; // edi
  wchar_t *Pool2; // rax
  PVOID v15; // rsi
  __int64 v16; // r15
  wchar_t *Buffer; // rcx
  wchar_t *v19; // rcx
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
  *a2 = *((UNICODE_STRING *)i + 4);
  *a3 = *((PUNICODE_STRING)i + 5);
  a2->Buffer = 0LL;
  a3->Buffer = 0LL;
  if ( i[9]
    && (v12 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 33), 'kAeS'),
        (a2->Buffer = v12) == 0LL) )
  {
    v13 = -1073741670;
  }
  else
  {
    v13 = 0;
    if ( i[11] )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 41), 'kAeS');
      a3->Buffer = Pool2;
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
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
    }
    v19 = a3->Buffer;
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
  memmove(a2->Buffer, (const void *)i[9], *((unsigned __int16 *)i + 33));
  memmove(a3->Buffer, (const void *)i[11], *((unsigned __int16 *)i + 41));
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
