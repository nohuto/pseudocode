/*
 * XREFs of SepUpdateLogonSessionTrack
 * Callers:
 *     SepRmAddLogonSessionInfoWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall SepUpdateLogonSessionTrack(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  _ERESOURCE *v4; // rbp
  __int64 *i; // rbx
  void *v6; // rcx
  char *Pool2; // rax
  unsigned int v8; // esi
  unsigned int v9; // ecx
  unsigned __int64 v10; // rdx
  __int16 v11; // ax
  __int64 v12; // rcx
  unsigned __int16 v13; // cx
  unsigned __int64 v14; // rdx
  __int16 v15; // ax
  __int64 v16; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned int)(1529154084 * *(_DWORD *)a1) >> 28;
  --CurrentThread->KernelApcDisable;
  v4 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v3 & 3));
  ExAcquireResourceExclusiveLite(v4, 1u);
  for ( i = *(__int64 **)(SepLogonSessions + 8 * v3); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      v8 = -1073741729;
      goto LABEL_10;
    }
    if ( *(_DWORD *)a1 == *((_DWORD *)i + 2) && *(_DWORD *)(a1 + 4) == *((_DWORD *)i + 3) )
    {
      break;
    }
  }
  v6 = (void *)i[9];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    i[9] = 0LL;
    i[11] = 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(
                    POOL_FLAG_PAGED,
                    *(unsigned __int16 *)(a1 + 24) + ((*(unsigned __int16 *)(a1 + 8) + 9LL) & 0xFFFFFFF8LL | 2),
                    'sLeS');
  if ( Pool2 )
  {
    i[9] = (__int64)Pool2;
    v8 = 0;
    i[11] = (__int64)&Pool2[(*(unsigned __int16 *)(a1 + 8) + 9LL) & 0xFFFFFFFFFFFFFFF8uLL];
    memmove(Pool2, (const void *)(a1 + 40), *(unsigned __int16 *)(a1 + 8));
    v9 = *(unsigned __int16 *)(a1 + 8);
    *((_WORD *)i + 32) = v9;
    v10 = (unsigned __int64)v9 >> 1;
    v11 = v9 + 2;
    v12 = i[9];
    *((_WORD *)i + 33) = v11;
    *(_WORD *)(v12 + 2 * v10) = 0;
    memmove(
      (void *)i[11],
      (const void *)(a1 + ((*(unsigned __int16 *)(a1 + 8) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 40),
      *(unsigned __int16 *)(a1 + 24));
    v13 = *(_WORD *)(a1 + 24);
    v14 = v13;
    *((_WORD *)i + 40) = v13;
    v15 = v13 + 2;
    v16 = i[11];
    *((_WORD *)i + 41) = v15;
    *(_WORD *)(v16 + 2 * (v14 >> 1)) = 0;
  }
  else
  {
    v8 = -1073741670;
  }
LABEL_10:
  ExReleaseResourceLite(v4);
  KeLeaveCriticalRegion();
  return v8;
}
