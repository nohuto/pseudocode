/*
 * XREFs of EtwpInitializeTimeStamp
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetLoggerTimeStamp
 *     KeQuerySystemTimePrecise
 *     RtlGetMultiTimePrecise
 */

void __fastcall EtwpInitializeTimeStamp(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rax
  _QWORD *v6; // rdi
  char v7; // bp
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  bool v14; // zf
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 200) - 1;
  if ( !v2 )
  {
    goto LABEL_5;
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      v5 = 3LL;
      goto LABEL_6;
    }
    if ( v4 == 1 )
    {
      v17 = 0LL;
      if ( (int)guard_dispatch_icall_no_overrides((__int64)&v17) >= 0 )
      {
        v5 = 2LL;
        goto LABEL_6;
      }
    }
LABEL_5:
    v5 = 1LL;
    *(_DWORD *)(a1 + 200) = 1;
    goto LABEL_6;
  }
  v5 = 0LL;
LABEL_6:
  *(_QWORD *)(a1 + 24) = v5;
  v6 = (_QWORD *)(a1 + 304);
  if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
  {
    *v6 = EtwpRefTimeSystem;
    *(_QWORD *)(a1 + 1560) = EtwpRefQpcDelta;
    v12 = *(_DWORD *)(a1 + 200);
    if ( v12 == 3 )
    {
      v13 = EtwpRefTimeCycle;
    }
    else
    {
      v14 = v12 == 2;
      v13 = EtwpRefTimeSystem;
      if ( !v14 )
      {
        v13 = EtwpRefTimePerfCounter;
      }
    }
    *(_QWORD *)(a1 + 312) = v13;
  }
  else if ( *(_DWORD *)(a1 + 200) == 3 )
  {
    *(_QWORD *)(a1 + 312) = EtwpGetLoggerTimeStamp(a1);
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a1 + 304));
  }
  else
  {
    v16 = 0LL;
    LODWORD(v17) = 0;
    v15 = 0LL;
    RtlGetMultiTimePrecise((LARGE_INTEGER *)&v15, 7, (int *)&v17);
    v7 = v17;
    v8 = *((_QWORD *)&v15 + 1);
    v9 = v15;
    if ( (v17 & 5) == 5 )
    {
      v10 = v16;
      v11 = *(_DWORD *)(a1 + 200);
      *v6 = v16;
      switch ( v11 )
      {
        case 2:
          *(_QWORD *)(a1 + 312) = v10;
          break;
        case 1:
          *(_QWORD *)(a1 + 312) = v9;
          break;
        case 4:
          *(_QWORD *)(a1 + 312) = v8;
          break;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 312) = EtwpGetLoggerTimeStamp(a1);
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(a1 + 304));
      *(_DWORD *)(a1 + 816) &= ~0x8000000u;
    }
    if ( *(_DWORD *)(a1 + 200) != 4 && (v7 & 3) == 3 )
    {
      *(_QWORD *)(a1 + 1560) = v8 - v9;
    }
  }
  *(_OWORD *)(a1 + 432) = *(_OWORD *)v6;
}
