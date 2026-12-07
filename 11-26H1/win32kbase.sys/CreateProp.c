/*
 * XREFs of CreateProp
 * Callers:
 *     RealInternalSetProp
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall CreateProp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  _DWORD *v10; // rax

  LockRefactorStagingAssertOwned((struct _KTHREAD **)a1, a2, a3);
  v4 = *(unsigned int **)(a1 + 24);
  if ( v4 )
  {
    if ( v4[1] != *v4 )
    {
LABEL_5:
      v7 = *(_QWORD *)(a1 + 24);
      v8 = *(_DWORD *)(v7 + 4);
      *(_DWORD *)(v7 + 4) = v8 + 1;
      return v7 + 16LL * v8 + 8;
    }
    v5 = Win32AllocPoolZInitImpl(256LL, 16LL * *v4 + 24, 2037412693LL);
    v6 = v5;
    if ( v5 )
    {
      memmove(v5, *(const void **)(a1 + 24), 16LL * (unsigned int)(**(_DWORD **)(a1 + 24) - 1) + 24);
      GreDeleteFastMutex(*(char **)(a1 + 24));
      *(_QWORD *)(a1 + 24) = v6;
      ++*v6;
      goto LABEL_5;
    }
  }
  else
  {
    v10 = Win32AllocPoolZInitImpl(256LL, 0x18uLL, 2037412693LL);
    *(_QWORD *)(a1 + 24) = v10;
    if ( v10 )
    {
      *v10 = 1;
      goto LABEL_5;
    }
  }
  return 0LL;
}
