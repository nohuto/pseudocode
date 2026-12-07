/*
 * XREFs of AcpiGetCoordinatedLpiStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiParseProcessorContainer
 *     Display_LPI
 */

__int64 __fastcall AcpiGetCoordinatedLpiStates(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int *Pool2; // rax
  unsigned int *v6; // rsi
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edi
  _DWORD *v10; // rbx
  WPP_TRACE_CONTROL_BLOCK *v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // r14
  __int64 j; // rsi
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // r14
  __int64 i; // r14
  __int64 v20; // rcx
  __int128 v22; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-18h]
  int v24; // [rsp+64h] [rbp-14h]
  __int64 v25; // [rsp+C0h] [rbp+48h] BYREF

  v23 = 0;
  v25 = 0LL;
  v22 = 0LL;
  v4 = 32;
  while ( 1 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v4, (ULONG)1919119952);
    v6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v22 + 1) = Pool2;
    *(_QWORD *)&v22 = 1LL;
    v24 = 0;
    v23 = v4;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v7,
           0LL,
           2703748LL,
           0LL,
           &v22,
           0LL,
           &v25);
    v9 = v8;
    if ( v8 != -2147483643 )
    {
      break;
    }
    v4 = *v6;
    ExFreePoolWithTag(v6, (ULONG)0);
  }
  v10 = 0LL;
  if ( v8 >= 0 && v25 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v6[1] + 8, (ULONG)1919119952);
    if ( v10 )
    {
      v18 = 0LL;
      *v10 = v6[1];
      while ( (unsigned int)v18 < v6[1] )
      {
        v9 = AcpiParseProcessorContainer(v6, v18, (__int64)&v10[8 * v18 + 2 + 2 * (unsigned int)v18]);
        if ( v9 < 0 )
        {
          goto LABEL_9;
        }
        v18 = (unsigned int)(v18 + 1);
      }
      for ( i = 0LL; (unsigned int)i < *v10; i = (unsigned int)(i + 1) )
      {
        v20 = *(_QWORD *)&v10[10 * i + 6];
        if ( v20 )
        {
          Display_LPI(v20, *(const wchar_t **)&v10[10 * i + 4], v11, v12);
        }
      }
      *a2 = v10;
      v10 = 0LL;
      v13 = 0LL;
      goto LABEL_10;
    }
    v9 = -1073741670;
  }
LABEL_9:
  v13 = v10;
LABEL_10:
  ExFreePoolWithTag(v6, (ULONG)0);
  if ( v10 )
  {
    for ( j = 0LL; (unsigned int)j < *v10; j = (unsigned int)(j + 1) )
    {
      v15 = *(void **)&v13[10 * j + 4];
      if ( v15 )
      {
        ExFreePoolWithTag(v15, (ULONG)0);
      }
      v16 = *(void **)&v13[10 * j + 10];
      if ( v16 )
      {
        ExFreePoolWithTag(v16, (ULONG)0);
      }
      v17 = *(void **)&v13[10 * j + 6];
      if ( v17 )
      {
        ExFreePoolWithTag(v17, (ULONG)0);
      }
    }
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  return (unsigned int)v9;
}
