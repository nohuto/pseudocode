/*
 * XREFs of AcpiEval_PSD_TSD
 * Callers:
 *     InitAcpiPerfDomain
 *     InitAcpiThrottleDomain
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sd
 */

__int64 __fastcall AcpiEval_PSD_TSD(__int64 a1, int a2, _QWORD *a3)
{
  _DWORD *Pool2; // r14
  unsigned int v4; // r12d
  unsigned int v6; // eax
  int v7; // eax
  _WORD *v8; // rsi
  int v9; // ebx
  USHORT v10; // r9
  int v11; // eax
  _WORD *v12; // rdi
  __int64 i; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  int v18; // [rsp+20h] [rbp-A9h]
  int v19; // [rsp+40h] [rbp-89h] BYREF
  int v20; // [rsp+48h] [rbp-81h] BYREF
  PVOID P; // [rsp+50h] [rbp-79h] BYREF
  __int64 v22; // [rsp+58h] [rbp-71h]
  _BYTE v23[2]; // [rsp+60h] [rbp-69h] BYREF
  int v24; // [rsp+62h] [rbp-67h]
  const char *v25; // [rsp+68h] [rbp-61h]
  __int64 (__fastcall *v26)(); // [rsp+70h] [rbp-59h]
  char v27; // [rsp+78h] [rbp-51h]
  int v28; // [rsp+7Ah] [rbp-4Fh]
  const char *v29; // [rsp+80h] [rbp-49h]
  __int64 (__fastcall *v30)(); // [rsp+88h] [rbp-41h]
  char v31; // [rsp+90h] [rbp-39h]
  int v32; // [rsp+92h] [rbp-37h]
  const char *v33; // [rsp+98h] [rbp-31h]
  __int64 (__fastcall *v34)(); // [rsp+A0h] [rbp-29h]
  char v35; // [rsp+A8h] [rbp-21h]
  int v36; // [rsp+AAh] [rbp-1Fh]
  const char *v37; // [rsp+B0h] [rbp-19h]
  __int64 (__fastcall *v38)(); // [rsp+B8h] [rbp-11h]
  char v39; // [rsp+C0h] [rbp-9h]
  int v40; // [rsp+C2h] [rbp-7h]
  const char *v41; // [rsp+C8h] [rbp-1h]
  __int64 (__fastcall *v42)(); // [rsp+D0h] [rbp+7h]
  int v43; // [rsp+E0h] [rbp+17h] BYREF
  char v44; // [rsp+E4h] [rbp+1Bh]

  v22 = a1;
  v24 = 0;
  v19 = a2;
  v25 = "NumberOfEntries";
  Pool2 = 0LL;
  v20 = 0;
  v29 = "Revision";
  v23[0] = 0;
  v33 = "DomainNumber";
  v4 = 512;
  v27 = 1;
  v37 = "CoordinationType";
  v28 = 0x40000;
  v26 = AcpiParseULong;
  v41 = "MemberCount";
  v6 = 512;
  v30 = AcpiParseULong;
  v31 = 2;
  if ( a2 != 1146310751 )
  {
    v6 = 0x2000;
  }
  v32 = 0x80000;
  v34 = AcpiParseULong;
  v35 = 3;
  v36 = 786432;
  v38 = AcpiParseULong;
  v39 = 4;
  v40 = 0x100000;
  v42 = AcpiParseULong;
  v43 = a2;
  v44 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), v6);
  v7 = AcpiEvaluateMethod(a1, v19, 0LL, &P, &v20);
  v8 = P;
  v9 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_23;
  }
  if ( !v20 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_8:
      v9 = -1073741275;
      goto LABEL_23;
    }
    v10 = 20;
LABEL_7:
    WPP_RECORDER_SF_s(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v10,
      (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      (const char *)&v19);
    goto LABEL_8;
  }
  v11 = *((_DWORD *)P + 2);
  if ( !v11 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_8;
    }
    v10 = 21;
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(20 * (v11 - 1) + 24), (ULONG)1919119952);
  if ( Pool2 )
  {
    v12 = v8 + 6;
    *Pool2 = *((unsigned __int8 *)v8 + 8);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( v12 >= (_WORD *)((char *)v8 + *((unsigned int *)v8 + 1)) )
      {
        *a3 = Pool2;
        goto LABEL_27;
      }
      if ( *v12 != 3 )
      {
        v9 = -1072431096;
        goto LABEL_23;
      }
      v9 = AcpiParseCore(
             (__int64)v23,
             5LL,
             (__int64)(v12 + 2),
             (unsigned __int16)v12[1],
             (__int64)&Pool2[4 * i + 1 + (unsigned int)i],
             20,
             (const char *)&v43,
             0);
      if ( v9 < 0 )
      {
        break;
      }
      v16 = (unsigned __int16)v12[1];
      if ( (unsigned __int16)v16 < 4u )
      {
        v16 = 4LL;
      }
      v12 = (_WORD *)((char *)v12 + v16 + 4);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sd(WPP_GLOBAL_Control->AutoLogContext, v14, v15, 0x16u, v18, (const char *)&v43);
    }
  }
  else
  {
    v9 = -1073741670;
  }
LABEL_23:
  if ( v19 != 1146310751 )
  {
    v4 = 0x2000;
  }
  _InterlockedOr((volatile signed __int32 *)(v22 + 1112), v4);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)0);
  }
LABEL_27:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, (ULONG)0);
  }
  return (unsigned int)v9;
}
