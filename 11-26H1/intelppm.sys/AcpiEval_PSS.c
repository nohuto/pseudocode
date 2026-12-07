/*
 * XREFs of AcpiEval_PSS
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sD
 */

__int64 __fastcall AcpiEval_PSS(__int64 a1, _QWORD *a2)
{
  _DWORD *Pool2; // r14
  int v5; // eax
  _DWORD *v6; // rdi
  int v7; // ebx
  USHORT v9; // r9
  int v10; // eax
  _WORD *v11; // r15
  __int64 i; // rsi
  __int64 v13; // rax
  char v14[8]; // [rsp+28h] [rbp-A1h]
  __int64 v15; // [rsp+30h] [rbp-99h]
  int v16; // [rsp+40h] [rbp-89h] BYREF
  int v17; // [rsp+44h] [rbp-85h] BYREF
  PVOID P; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v19[2]; // [rsp+50h] [rbp-79h] BYREF
  int v20; // [rsp+52h] [rbp-77h]
  const char *v21; // [rsp+58h] [rbp-71h]
  __int64 (__fastcall *v22)(); // [rsp+60h] [rbp-69h]
  char v23; // [rsp+68h] [rbp-61h]
  int v24; // [rsp+6Ah] [rbp-5Fh]
  const char *v25; // [rsp+70h] [rbp-59h]
  __int64 (__fastcall *v26)(); // [rsp+78h] [rbp-51h]
  char v27; // [rsp+80h] [rbp-49h]
  int v28; // [rsp+82h] [rbp-47h]
  const char *v29; // [rsp+88h] [rbp-41h]
  __int64 (__fastcall *v30)(); // [rsp+90h] [rbp-39h]
  char v31; // [rsp+98h] [rbp-31h]
  int v32; // [rsp+9Ah] [rbp-2Fh]
  const char *v33; // [rsp+A0h] [rbp-29h]
  __int64 (__fastcall *v34)(); // [rsp+A8h] [rbp-21h]
  char v35; // [rsp+B0h] [rbp-19h]
  int v36; // [rsp+B2h] [rbp-17h]
  const char *v37; // [rsp+B8h] [rbp-11h]
  __int64 (__fastcall *v38)(); // [rsp+C0h] [rbp-9h]
  char v39; // [rsp+C8h] [rbp-1h]
  int v40; // [rsp+CAh] [rbp+1h]
  const char *v41; // [rsp+D0h] [rbp+7h]
  __int64 (__fastcall *v42)(); // [rsp+D8h] [rbp+Fh]

  v16 = 0;
  v20 = 0;
  v19[0] = 0;
  v21 = "CoreFrequency";
  v23 = 1;
  v25 = "Power";
  v24 = 0x40000;
  v29 = "Latency";
  v27 = 2;
  v33 = "BmLatency";
  v28 = 0x80000;
  v22 = AcpiParseULong;
  v37 = "Control";
  Pool2 = 0LL;
  v26 = AcpiParseULong;
  v41 = "Status";
  v30 = AcpiParseULong;
  v31 = 3;
  v32 = 786432;
  v34 = AcpiParseULong;
  v35 = 4;
  v36 = 0x100000;
  v38 = AcpiParseULong;
  v39 = 5;
  v40 = 1572864;
  v42 = AcpiParseULong;
  P = 0LL;
  v17 = 1397968991;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x40u);
  v5 = AcpiEvaluateMethod(a1, v17, 0LL, &P, &v16);
  v6 = P;
  v7 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x30000000;
    if ( !v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x17u,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      v7 = -1073741823;
      goto LABEL_6;
    }
    if ( !v16 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_15:
        v7 = -1073741275;
        goto LABEL_6;
      }
      v9 = 24;
LABEL_14:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v9,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      goto LABEL_15;
    }
    v10 = v6[2];
    if ( !v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v9 = 25;
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(48 * (v10 - 1) + 56), (ULONG)1919119952);
    if ( Pool2 )
    {
      v11 = v6 + 3;
      *Pool2 = *((unsigned __int8 *)v6 + 8);
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v6[2] )
        {
          *a2 = Pool2;
          goto LABEL_8;
        }
        if ( *v11 != 3 )
        {
          break;
        }
        v7 = AcpiParseCore(
               (__int64)v19,
               6LL,
               (__int64)(v11 + 2),
               (unsigned __int16)v11[1],
               (__int64)Pool2 + ((48 * i) | 8),
               48,
               "_PSS",
               0);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v14 = i;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x1Bu,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              *(_QWORD *)v14);
          }
          goto LABEL_6;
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
        LODWORD(v15) = i;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x1Au,
          (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          (const char *)&v17,
          v15);
      }
      v7 = -1072431096;
    }
    else
    {
      v7 = -1073741670;
    }
  }
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40u);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
LABEL_8:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  return (unsigned int)v7;
}
