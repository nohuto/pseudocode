/*
 * XREFs of AcpiEval_XPSS
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_XPSS(__int64 a1, _QWORD *a2)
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
  __int64 v14; // [rsp+28h] [rbp-D8h]
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+52h] [rbp-AEh]
  const char *v19; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v20)(); // [rsp+60h] [rbp-A0h]
  char v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+6Ah] [rbp-96h]
  const char *v23; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v24)(); // [rsp+78h] [rbp-88h]
  char v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+82h] [rbp-7Eh]
  const char *v27; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v28)(); // [rsp+90h] [rbp-70h]
  char v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+9Ah] [rbp-66h]
  const char *v31; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall *v32)(); // [rsp+A8h] [rbp-58h]
  char v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B2h] [rbp-4Eh]
  const char *v35; // [rsp+B8h] [rbp-48h]
  void *v36; // [rsp+C0h] [rbp-40h]
  char v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CAh] [rbp-36h]
  const char *v39; // [rsp+D0h] [rbp-30h]
  void *v40; // [rsp+D8h] [rbp-28h]
  char v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E2h] [rbp-1Eh]
  const char *v43; // [rsp+E8h] [rbp-18h]
  void *v44; // [rsp+F0h] [rbp-10h]
  char v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FAh] [rbp-6h]
  const char *v47; // [rsp+100h] [rbp+0h]
  void *v48; // [rsp+108h] [rbp+8h]

  v15 = 0;
  v18 = 0;
  v17[0] = 0;
  v19 = "CoreFrequency";
  v21 = 1;
  v20 = AcpiParseULong;
  v23 = "Power";
  v24 = AcpiParseULong;
  v27 = "Latency";
  v28 = AcpiParseULong;
  v31 = "BmLatency";
  v32 = AcpiParseULong;
  v35 = "Control";
  v22 = 0x40000;
  v39 = "Status";
  Pool2 = 0LL;
  v25 = 2;
  v43 = "ControlMask";
  v47 = "StatusMask";
  v26 = 0x80000;
  v29 = 3;
  v30 = 786432;
  v33 = 4;
  v34 = 1048578;
  v36 = &AcpiParseULong64;
  v37 = 5;
  v38 = 1572866;
  v40 = &AcpiParseULong64;
  v41 = 6;
  v42 = 2097154;
  v44 = &AcpiParseULong64;
  v45 = 7;
  v46 = 2621442;
  v48 = &AcpiParseULong64;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x80u);
  v5 = AcpiEvaluateMethod(a1, 1397968984, 0LL, &P, &v15);
  v6 = P;
  v7 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x40000000;
    if ( !v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x1Cu,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      v7 = -1073741823;
      goto LABEL_6;
    }
    if ( !v15 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_15:
        v7 = -1073741275;
        goto LABEL_6;
      }
      v9 = 29;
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
      v9 = 30;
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
               (__int64)v17,
               8LL,
               (__int64)(v11 + 2),
               (unsigned __int16)v11[1],
               (__int64)Pool2 + ((48 * i) | 8),
               48,
               "XPSS",
               0);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v14) = i;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x20u,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              v14);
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
      v7 = -1072431096;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = i;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x1Fu,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          v14);
      }
    }
    else
    {
      v7 = -1073741670;
    }
  }
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80u);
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
