/*
 * XREFs of AcpiEval_TSS
 * Callers:
 *     InitAcpi3ThrottleStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_TSS(__int64 a1, _QWORD *a2)
{
  _DWORD *Pool2; // rdi
  int v5; // eax
  unsigned int *v6; // r14
  int v7; // ebx
  USHORT v8; // r9
  unsigned int v10; // eax
  _WORD *v11; // rsi
  __int64 i; // r12
  __int64 v13; // rax
  __int64 v14; // [rsp+28h] [rbp-91h]
  int v15; // [rsp+40h] [rbp-79h] BYREF
  PVOID P; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v17[2]; // [rsp+50h] [rbp-69h] BYREF
  int v18; // [rsp+52h] [rbp-67h]
  const char *v19; // [rsp+58h] [rbp-61h]
  __int64 (__fastcall *v20)(); // [rsp+60h] [rbp-59h]
  char v21; // [rsp+68h] [rbp-51h]
  int v22; // [rsp+6Ah] [rbp-4Fh]
  const char *v23; // [rsp+70h] [rbp-49h]
  __int64 (__fastcall *v24)(); // [rsp+78h] [rbp-41h]
  char v25; // [rsp+80h] [rbp-39h]
  int v26; // [rsp+82h] [rbp-37h]
  const char *v27; // [rsp+88h] [rbp-31h]
  __int64 (__fastcall *v28)(); // [rsp+90h] [rbp-29h]
  char v29; // [rsp+98h] [rbp-21h]
  int v30; // [rsp+9Ah] [rbp-1Fh]
  const char *v31; // [rsp+A0h] [rbp-19h]
  __int64 (__fastcall *v32)(); // [rsp+A8h] [rbp-11h]
  char v33; // [rsp+B0h] [rbp-9h]
  int v34; // [rsp+B2h] [rbp-7h]
  const char *v35; // [rsp+B8h] [rbp-1h]
  __int64 (__fastcall *v36)(); // [rsp+C0h] [rbp+7h]

  v15 = 0;
  v18 = 0;
  v17[0] = 0;
  v19 = "Percentage";
  v21 = 1;
  v23 = "Power";
  v22 = 0x40000;
  v27 = "Latency";
  v25 = 2;
  v20 = AcpiParseULong;
  v31 = "Control";
  Pool2 = 0LL;
  v24 = AcpiParseULong;
  v35 = "Status";
  v26 = 0x80000;
  v28 = AcpiParseULong;
  v29 = 3;
  v30 = 786432;
  v32 = AcpiParseULong;
  v33 = 4;
  v34 = 0x100000;
  v36 = AcpiParseULong;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x800u);
  v5 = AcpiEvaluateMethod(a1, 1397970015, 0LL, &P, &v15);
  v6 = (unsigned int *)P;
  v7 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x3000000;
  if ( !v15 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_6:
      v7 = -1073741275;
      goto LABEL_7;
    }
    v8 = 36;
LABEL_5:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v8,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    goto LABEL_6;
  }
  v10 = v6[2];
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_6;
    }
    v8 = 37;
    goto LABEL_5;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 20 * (v10 - 1) + 24, (ULONG)1919119952);
  if ( Pool2 )
  {
    v11 = v6 + 3;
    *Pool2 = v6[2];
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( v11 >= (_WORD *)((char *)v6 + v6[1]) )
      {
        *a2 = Pool2;
        Pool2 = 0LL;
        goto LABEL_8;
      }
      if ( *v11 != 3 )
      {
        v7 = -1072431096;
        goto LABEL_7;
      }
      v7 = AcpiParseCore(
             (__int64)v17,
             5LL,
             (__int64)(v11 + 2),
             (unsigned __int16)v11[1],
             (__int64)&Pool2[4 * i + 1 + (unsigned int)i],
             20,
             "_TSS",
             0);
      if ( v7 < 0 )
      {
        break;
      }
      v13 = (unsigned __int16)v11[1];
      if ( (unsigned __int16)v13 < 4u )
      {
        v13 = 4LL;
      }
      v11 = (_WORD *)((char *)v11 + v13 + 4);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = i;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x26u,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
        v14);
    }
  }
  else
  {
    v7 = -1073741670;
  }
LABEL_7:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x800u);
LABEL_8:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)0);
  }
  return (unsigned int)v7;
}
