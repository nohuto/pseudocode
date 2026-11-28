/*
 * XREFs of FlRdmaNsiSetAllGlobalParameters @ 0x1401B3FA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlRdmaIsGlobalNDKDisabled @ 0x140262100 (FlRdmaIsGlobalNDKDisabled.c)
 */

NTSTATUS __fastcall FlRdmaNsiSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  char *v3; // rax
  NTSTATUS result; // eax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 *v9; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE *v10; // r15
  char v11; // [rsp+80h] [rbp+40h] BYREF
  KIRQL v12; // [rsp+88h] [rbp+48h] BYREF
  BOOL ValueData; // [rsp+90h] [rbp+50h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  v11 = 0;
  ValueData = 0;
  v12 = 0;
  if ( !v1 )
    return -1073741811;
  v3 = *(char **)(a1 + 32);
  if ( !v3 || !*(_DWORD *)(a1 + 40) )
    return -1073741811;
  v11 = *v3;
  if ( v11 == ((unsigned __int8)FlRdmaIsGlobalNDKDisabled() == 0) )
    return 0;
  ValueData = v11 == 0;
  result = RtlWriteRegistryValue(1u, L"NDIS\\Parameters", L"NetworkDirectDisable", 4u, &ValueData, 4u);
  if ( result >= 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    v6 = (volatile signed __int32 *)(v5 + 440);
    RtlAcquireReadLock((volatile signed __int32 *)(v5 + 440), &v12);
    v7 = *(_QWORD *)(v5 + 472);
    v8 = v5 + 464;
    while ( v7 != v8 )
    {
      v9 = (__int64 *)(v7 + 8);
      if ( ((*(_DWORD *)(v7 + 184) & 2) != 0) == v11
        || (v10 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64),
            !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u)) )
      {
        v7 = *v9;
      }
      else
      {
        RtlReleaseReadLock((__int64)v6, v12);
        FlpNdisRequestUnderReference(v7 - 16, 0, 1u, -66846207, (__int64)&v11, 1, 0LL);
        RtlAcquireReadLock(v6, &v12);
        v7 = *v9;
        ExReleaseRundownProtectionCacheAwareEx(*v10, 1u);
      }
    }
    RtlReleaseReadLock((__int64)v6, v12);
    return 0;
  }
  return result;
}
