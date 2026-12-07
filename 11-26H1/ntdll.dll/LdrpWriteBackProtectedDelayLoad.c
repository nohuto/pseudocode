/*
 * XREFs of LdrpWriteBackProtectedDelayLoad
 * Callers:
 *     LdrpHandleProtectedDelayload
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     ZwProtectVirtualMemory
 */

void __fastcall LdrpWriteBackProtectedDelayLoad(__int64 a1, void *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  _RTL_SRWLOCK *v5; // rsi
  __int64 v9; // rbx
  int v10; // r15d
  __int64 v11; // rdx
  int v12; // eax
  ULONG_PTR RegionSize; // [rsp+70h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+10h] BYREF
  ULONG OldProtection; // [rsp+88h] [rbp+20h] BYREF

  OldProtection = 0;
  v5 = (_RTL_SRWLOCK *)(a1 + 144);
  BaseAddress = a2;
  RegionSize = 8LL * a4;
  LODWORD(v9) = a4;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 144));
  if ( *((_QWORD *)a2 + a5) != *(_QWORD *)(a3 + 8LL * a5)
    && ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &OldProtection) >= 0 )
  {
    v10 = v9;
    while ( (_DWORD)v9 )
    {
      v9 = (unsigned int)(v9 - 1);
      v11 = *(_QWORD *)(a3 + 8 * v9);
      if ( v11 )
      {
        *((_QWORD *)a2 + v9) = v11;
      }
    }
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &OldProtection);
    if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression() )
    {
      v12 = LdrpUnsuppressAddressTakenIat(
              *(char **)(a1 + 48),
              (int)a2 - *(_DWORD *)(a1 + 48),
              (int)a2 + 8 * v10 - 8 - *(_DWORD *)(a1 + 48));
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrdload.c",
        937LL,
        "LdrpWriteBackProtectedDelayLoad",
        0,
        "LdrpWriteBackProtectedDelayLoad:Unable to unsuppress the export suppressed functions that is imported in the DLL"
        " based at 0x%p.Status = 0x%x\n",
        *(const void **)(a1 + 48),
        v12);
    }
  }
  RtlReleaseSRWLockExclusive(v5);
}
