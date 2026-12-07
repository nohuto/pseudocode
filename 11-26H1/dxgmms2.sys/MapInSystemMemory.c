/*
 * XREFs of MapInSystemMemory
 * Callers:
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapInSystemMemory(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v3; // r9
  int v4; // edx
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 CurrentProcess; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // [rsp+20h] [rbp-38h]
  char v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( (*((_DWORD *)*a1 + 7) & 0x60) != 0 )
  {
    return 0;
  }
  v4 = *(_DWORD *)v1[49];
  if ( (v4 & 8) != 0 )
  {
    return 0;
  }
  if ( (v4 & 0x20000) != 0 )
  {
    return (unsigned int)-1073741823;
  }
  if ( (v1[3] & 0x10000000) == 0 )
  {
    if ( (v4 & 0x40000) != 0 )
    {
      v7 = v1[29];
      v8 = *(_QWORD *)(v3 + 16);
      v9 = v1[30];
      v17 = 0LL;
      v16 = 0;
      v15 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, char, char, __int64 *))(*(_QWORD *)v7 + 56LL))(
              v7,
              v9,
              0LL,
              v8,
              v15,
              v16,
              &v17);
      if ( !v10 )
      {
        v5 = -1073741801;
        _InterlockedIncrement(&dword_14008C87C);
        CurrentProcess = PsGetCurrentProcess();
        WdLogSingleEntry3(6LL, (__int64)v1, CurrentProcess, -1073741801LL);
        WdLogGlobalForLineNumber = 24579;
        v12 = PsGetCurrentProcess();
        DxgkLogInternalTriageEvent(
          v13,
          262145LL,
          v14,
          (__int64)L"Failed to map a view of allocation (0x%p) section inside process 0x%p, Status=0x%08X",
          (__int64)v1,
          v12,
          -1073741801LL,
          0LL);
        return v5;
      }
      a1[2] = (__int64 *)v10;
      return 0;
    }
    return (unsigned int)-1073741823;
  }
  return 0;
}
