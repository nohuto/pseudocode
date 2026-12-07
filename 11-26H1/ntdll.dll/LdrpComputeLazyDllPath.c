/*
 * XREFs of LdrpComputeLazyDllPath
 * Callers:
 *     LdrpSearchPath
 * Callees:
 *     LdrpGetDllPath
 *     LdrpLogInternal
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpComputeLazyDllPath(__int64 a1)
{
  unsigned int v2; // edi
  int DllPath; // eax
  const WCHAR *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v2 = 0;
  RtlAcquireSRWLockExclusive(&LdrpPathLock);
  if ( !*(_QWORD *)a1 )
  {
    DllPath = LdrpGetDllPath(
                *(PCWSTR *)(a1 + 32),
                *(_DWORD *)(a1 + 24),
                &v9,
                &v7,
                (_DWORD *)(a1 + 120),
                (_OWORD *)(a1 + 40),
                &v8);
    v2 = DllPath;
    if ( DllPath < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrutil.c",
        1588LL,
        "LdrpComputeLazyDllPath",
        0,
        "Lazy DLL search path computation failed with status: 0x%08lx.\n",
        DllPath);
    }
    else
    {
      *(_QWORD *)(a1 + 8) = v7;
      *(_QWORD *)(a1 + 16) = v8;
      v5 = v9;
      *(_BYTE *)(a1 + 124) = 1;
      *(_QWORD *)a1 = v5;
      v6 = *(_QWORD *)(a1 + 16);
      if ( v6 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1613LL,
          "LdrpComputeLazyDllPath",
          2,
          "Packaged DLL search path computed. Package Dirs: %ws, DllPath: %ws\n",
          v6,
          v5);
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1607LL,
          "LdrpComputeLazyDllPath",
          2,
          "DLL search path computed: %ws\n",
          v5);
      }
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpPathLock);
  return v2;
}
