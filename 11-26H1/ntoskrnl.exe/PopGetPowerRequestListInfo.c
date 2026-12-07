/*
 * XREFs of PopGetPowerRequestListInfo
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PoStoreDiagnosticContext
 */

__int64 __fastcall PopGetPowerRequestListInfo(_QWORD *a1, _DWORD *a2)
{
  PVOID *v4; // rbx
  SIZE_T v5; // rdi
  __int64 v6; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v8; // rsi
  __int64 *v9; // r15
  __int64 v10; // rax
  PVOID *v11; // r14
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  unsigned __int64 *v14; // rdx
  __int64 i; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  unsigned __int64 v18; // rax
  unsigned __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  PfLockSharedAcquire((struct _KTHREAD *)&PopPowerRequestLock);
  v4 = (PVOID *)PopPowerRequestObjectList;
  v5 = (8LL * (unsigned int)PopPowerRequestObjectCount + 15) & 0xFFFFFFFFFFFFFFF8uLL;
  while ( v4 != &PopPowerRequestObjectList )
  {
    v6 = (__int64)v4[12];
    v20 = 0LL;
    PoStoreDiagnosticContext(v6, 0LL, &v20);
    v5 = (v20 + 39 + v5) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v5 > 0xFFFFFFFF )
    {
      v17 = -1073741789;
      goto LABEL_16;
    }
    v4 = (PVOID *)*v4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, ' meM');
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = Pool2 + 1;
    v10 = (unsigned int)PopPowerRequestObjectCount;
    *v8 = (unsigned int)PopPowerRequestObjectCount;
    v11 = (PVOID *)PopPowerRequestObjectList;
    v12 = 8 * v10 + 8;
    v13 = v5 - v12;
    while ( v11 != &PopPowerRequestObjectList )
    {
      if ( v13 < 0x48 )
      {
        goto LABEL_14;
      }
      v14 = (_QWORD *)((char *)v8 + v12);
      *(_DWORD *)((char *)v8 + v12) = *((_DWORD *)v11 + 5);
      for ( i = 0LL; i != 6; ++i )
      {
        *((_DWORD *)v14 + i + 1) = *((_DWORD *)v11 + i + 10);
      }
      v16 = (__int64)v11[12];
      v20 = v13 - 32;
      v17 = PoStoreDiagnosticContext(v16, v14 + 4, &v20);
      if ( v17 < 0 )
      {
        goto LABEL_15;
      }
      v18 = (v20 + 39) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v13 < v18 )
      {
LABEL_14:
        v17 = -1073741789;
LABEL_15:
        ExFreePoolWithTag(v8, ' meM');
        goto LABEL_16;
      }
      *v9 = v12;
      v13 -= v18;
      v11 = (PVOID *)*v11;
      v12 += v18;
      ++v9;
    }
    *a1 = v8;
    v17 = 0;
    *a2 = v12;
  }
  else
  {
    v17 = -1073741670;
  }
LABEL_16:
  PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
  return (unsigned int)v17;
}
