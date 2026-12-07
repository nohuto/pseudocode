/*
 * XREFs of WmipQueueNotification
 * Callers:
 *     WmipWriteWnodeToObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     memmove
 *     memset_0
 */

__int64 __fastcall WmipQueueNotification(_KEVENT *a1, char **a2, unsigned int *a3)
{
  size_t v3; // r13
  char *v5; // rbp
  unsigned int v7; // edi
  _KEVENT *v8; // r15
  char *v9; // r14
  unsigned int v10; // esi
  char *Pool2; // rax
  char *v12; // rcx
  void *v14; // rcx

  v3 = *a3;
  v5 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v8 = a1;
  v9 = a2[1];
  v10 = (*((_DWORD *)a2 + 5) + v3 + 7) & 0xFFFFFFF8;
  if ( !*a2 || v10 > v7 )
  {
    if ( v10 > 0x80000 )
    {
      goto LABEL_12;
    }
    if ( v10 > v7 )
    {
      v7 = (v10 + 0x3FFF) & 0xFFFFC000;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'pimW');
    v5 = Pool2;
    if ( !Pool2 )
    {
LABEL_12:
      ++*((_DWORD *)a2 + 6);
      return 3221225626LL;
    }
    memset_0(Pool2, 0, v7);
    if ( *a2 )
    {
      memmove(v5, *a2, *((unsigned int *)a2 + 5));
      v14 = *a2;
      v9 = &v5[v9 - *a2];
      a2[1] = v9;
      ExFreePoolWithTag(v14, 0);
    }
    v8 = a1;
    *a2 = v5;
    *((_DWORD *)a2 + 4) = v7;
  }
  v12 = &v5[*((unsigned int *)a2 + 5)];
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) = (_DWORD)v12 - (_DWORD)v9;
  }
  a2[1] = v12;
  *((_DWORD *)a2 + 5) = v10;
  memmove(v12, a3, v3);
  KeSetEvent(v8, 0, 0);
  return 0LL;
}
