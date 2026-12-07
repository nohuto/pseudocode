/*
 * XREFs of KiLockServiceTable
 * Callers:
 *     KeCompactServiceTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheck
 *     KeExitRetpoline
 *     KiFastGetCallersAddress
 *     KiFatalExceptionFilter
 *     KiLockExtendedServiceTable
 *     RtlCaptureImageExceptionValues
 *     RtlLookupExceptionHandler
 *     RtlpConvertFunctionEntry
 */

void __fastcall KiLockServiceTable(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  void *CallersAddress; // r8
  __int64 v9; // r11
  ULONG v10; // r9d
  unsigned __int64 v11; // r8
  unsigned int *v12; // rcx
  int v13; // edx
  int v14; // r9d
  int v15; // r10d
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v16; // rax
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  unsigned int i; // ecx
  void *v21[6]; // [rsp+48h] [rbp-30h] BYREF
  ULONG v22; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
  {
    KeExitRetpoline();
  }
  else
  {
    _mm_lfence();
  }
  KiLockExtendedServiceTable(a1, a2, a3, a4);
  if ( !a4 )
  {
    _mm_lfence();
    RtlCaptureImageExceptionValues((void *)0x140000000LL, v21, &v22);
    if ( !v21[0] )
    {
      KeBugCheck(0x31u);
    }
    CallersAddress = KiFastGetCallersAddress();
    v10 = v22 / 0xC;
    if ( !(v22 / 0xC) )
    {
      goto LABEL_17;
    }
    v11 = (unsigned __int64)CallersAddress - 0x140000000LL;
    v12 = (unsigned int *)(v9 + 12LL * (v10 - 1));
    if ( v11 < *v12 )
    {
      v13 = 0;
      v14 = v10 - 2;
      while ( v14 >= v13 )
      {
        v15 = (v13 + v14) >> 1;
        v12 = (unsigned int *)(v9 + 12LL * v15);
        if ( v11 >= *v12 )
        {
          if ( v11 < v12[3] )
          {
            break;
          }
          v13 = v15 + 1;
        }
        else
        {
          v14 = v15 - 1;
        }
      }
    }
    if ( v11 < *v12 || v11 >= v12[1] )
    {
LABEL_17:
      v12 = 0LL;
    }
    if ( !v12 )
    {
      KeBugCheck(0x31u);
    }
    v16 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpConvertFunctionEntry((unsigned __int64)v12, 0x140000000uLL);
    v18 = RtlLookupExceptionHandler(v16, 0x140000000uLL, 1u, v17, 0LL, v21);
    if ( v18 < 0 )
    {
      KeBugCheckEx(0x31u, v18, 0LL, 0LL, 0LL);
    }
    v19 = 1LL;
    for ( i = 0; i < *(_DWORD *)v21[0]; ++i )
    {
      if ( i )
      {
        if ( *((_DWORD *)v21[0] + 4 * i + 3) != (_DWORD)v19 )
        {
          KeBugCheck(0x31u);
        }
      }
      v19 = *((unsigned int *)v21[0] + 4 * i + 3);
    }
    if ( (_DWORD)v19 == 1 )
    {
      KeBugCheck(0x31u);
    }
    guard_dispatch_icall_no_overrides(0LL, 0LL, v19, v21[0]);
  }
}
