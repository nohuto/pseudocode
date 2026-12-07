/*
 * XREFs of HvpRecoverDataReadRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpAllocatePool
 *     CmSiFreeMemory
 */

__int64 __fastcall HvpRecoverDataReadRoutine(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v7; // r13
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  struct _PRIVILEGE_SET *v12; // rcx
  unsigned int v13; // ebp
  struct _PRIVILEGE_SET *Pool; // rdi
  int v15; // ebx

  if ( a2 + a3 < a2 && a2 + a3 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_QWORD *)a1;
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 136LL) << 9;
  v9 = -512 * *(_DWORD *)(*(_QWORD *)a1 + 136LL);
  v10 = a2 & v9;
  v11 = (v9 & (a3 + a2 + v8 - 1)) - (a2 & v9);
  if ( v11 < a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v12 = *(struct _PRIVILEGE_SET **)(a1 + 8);
    v13 = v11;
    if ( v11 < 0x10000 )
    {
      v13 = 0x10000;
    }
    if ( !v12 )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(a1 + 16) >= v13 )
    {
      Pool = *(struct _PRIVILEGE_SET **)(a1 + 8);
      v13 = *(_DWORD *)(a1 + 16);
    }
    else
    {
      Pool = 0LL;
      CmSiFreeMemory(v12);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
    if ( !Pool )
    {
LABEL_6:
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, v11, 0x6F494D43u);
      if ( !Pool )
      {
        return (unsigned int)-1073741801;
      }
      v13 = v11;
    }
    v15 = guard_dispatch_icall_no_overrides(v7, *(unsigned int *)(a1 + 20), v10, Pool, v11);
    if ( v15 >= 0 )
    {
      *(_QWORD *)(a1 + 8) = Pool;
      *(_DWORD *)(a1 + 16) = v13;
      *a4 = (char *)Pool + a2 % (*(_DWORD *)(v7 + 136) << 9);
      return 0;
    }
    else
    {
      CmSiFreeMemory(Pool);
    }
  }
  return (unsigned int)v15;
}
