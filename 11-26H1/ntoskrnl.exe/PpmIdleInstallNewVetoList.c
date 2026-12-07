/*
 * XREFs of PpmIdleInstallNewVetoList
 * Callers:
 *     PpmIdleAllocateVetoReasons
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memmove
 */

void __fastcall PpmIdleInstallNewVetoList(__int64 a1, int a2, char *a3)
{
  unsigned __int16 v3; // r9
  unsigned __int16 v5; // dx
  unsigned __int64 v8; // rcx
  KIRQL v9; // al
  const void *v10; // rdx
  char *v11; // rbx
  __int64 v12; // rsi
  KIRQL v13; // bp
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  unsigned int v16; // edx
  char *v17; // rcx
  char **v18; // rax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v5 = *(_WORD *)(a1 + 64);
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  while ( v3 < v5 )
  {
    v8 = *(_QWORD *)(a1 + 8LL * v3 + 72);
    if ( v8 )
    {
      Affinity.Group = v3;
      Affinity.Mask = v8;
      break;
    }
    ++v3;
  }
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  v9 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  v10 = *(const void **)(a1 + 48);
  v11 = (char *)(a1 + 24);
  v12 = *(unsigned int *)(a1 + 44);
  v13 = v9;
  while ( 1 )
  {
    v14 = *(_QWORD **)v11;
    if ( *(char **)v11 == v11 )
    {
      break;
    }
    if ( (char *)v14[1] != v11 || (v15 = (_QWORD *)*v14, *(_QWORD **)(*v14 + 8LL) != v14) )
    {
LABEL_17:
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v15;
    v15[1] = v11;
  }
  memmove(a3, v10, v12 << 6);
  v16 = 0;
  *(_QWORD *)(a1 + 48) = a3;
  for ( *(_DWORD *)(a1 + 44) = a2; v16 < (unsigned int)v12; ++v16 )
  {
    v17 = &a3[64 * (unsigned __int64)v16];
    if ( *((_DWORD *)v17 + 5) )
    {
      v18 = *(char ***)(a1 + 32);
      if ( *v18 != v11 )
      {
        goto LABEL_17;
      }
      *(_QWORD *)v17 = v11;
      *((_QWORD *)v17 + 1) = v18;
      *v18 = v17;
      *(_QWORD *)(a1 + 32) = v17;
    }
  }
  KeReleaseSpinLock(&PpmIdleVetoLock, v13);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
