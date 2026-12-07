/*
 * XREFs of AcpiEval_CSD
 * Callers:
 *     InitAcpiIdleDomain
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CSD(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // r14
  unsigned int v5; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  unsigned int *v12; // rbx
  USHORT v14; // r9
  unsigned int v15; // eax
  _WORD *v16; // rsi
  __int64 i; // r15
  __int64 v18; // rax
  char v19[8]; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+74h] [rbp-8Ch]
  __int128 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h]
  _BYTE v27[2]; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+92h] [rbp-6Eh]
  const char *v29; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall *v30)(); // [rsp+A0h] [rbp-60h]
  char v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+AAh] [rbp-56h]
  const char *v33; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v34)(); // [rsp+B8h] [rbp-48h]
  char v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C2h] [rbp-3Eh]
  const char *v37; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v38)(); // [rsp+D0h] [rbp-30h]
  char v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DAh] [rbp-26h]
  const char *v41; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v42)(); // [rsp+E8h] [rbp-18h]
  char v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F2h] [rbp-Eh]
  const char *v45; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v46)(); // [rsp+100h] [rbp+0h]
  char v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ah] [rbp+Ah]
  const char *v49; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v50)(); // [rsp+118h] [rbp+18h]

  v27[0] = 0;
  v28 = 0;
  v31 = 1;
  v29 = "NumberOfEntries";
  v32 = 0x40000;
  v33 = "Revision";
  v43 = 4;
  v37 = "DomainNumber";
  v35 = 2;
  v41 = "CoordinationType";
  v36 = 0x80000;
  v30 = AcpiParseULong;
  v45 = "MemberCount";
  v4 = 0LL;
  v34 = AcpiParseULong;
  v49 = "Index";
  v38 = AcpiParseULong;
  v39 = 3;
  v40 = 786432;
  v42 = AcpiParseULong;
  v44 = 0x100000;
  v46 = AcpiParseULong;
  v47 = 5;
  v48 = 1310720;
  v50 = AcpiParseULong;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x10u);
  qmemcpy(v21, "AeiB_CSD", sizeof(v21));
  LODWORD(v26) = 0;
  v25 = 0LL;
  v23 = 0;
  v5 = 1024;
  v22 = 0LL;
  v20 = 0LL;
  while ( 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, (ULONG)1919119952);
    v7 = Pool2;
    if ( !Pool2 )
    {
      v12 = 0LL;
      goto LABEL_15;
    }
    v8 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v25 + 1) = v21;
    *(_QWORD *)&v25 = 1LL;
    v26 = 8LL;
    *(_QWORD *)&v22 = 1LL;
    v24 = 0;
    *((_QWORD *)&v22 + 1) = Pool2;
    v23 = v5;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v8,
           0LL,
           3325956LL,
           &v25,
           &v22,
           0LL,
           &v20);
    v10 = v9;
    if ( v9 != -2147483643 )
    {
      break;
    }
    v5 = v7[1];
    ExFreePoolWithTag(v7, (ULONG)0);
  }
  if ( v9 >= 0 && (v11 = v20, v20) )
  {
    v12 = v7;
  }
  else
  {
    v12 = 0LL;
    ExFreePoolWithTag(v7, (ULONG)0);
    v11 = v20;
  }
  if ( v10 < 0 )
  {
    goto LABEL_8;
  }
  if ( !v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 42;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v15 = v12[2];
  if ( !v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 43;
LABEL_20:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v14,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    }
LABEL_21:
    v10 = -1073741275;
    goto LABEL_8;
  }
  v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * (v15 - 1) + 28, (ULONG)1919119952);
  if ( !v4 )
  {
LABEL_15:
    v10 = -1073741670;
    goto LABEL_8;
  }
  v16 = v12 + 3;
  *v4 = *((unsigned __int8 *)v12 + 8);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( v16 >= (_WORD *)((char *)v12 + v12[1]) )
    {
      *a2 = v4;
      goto LABEL_10;
    }
    if ( *v16 != 3 )
    {
      v10 = -1072431096;
      goto LABEL_8;
    }
    v10 = AcpiParseCore(
            (__int64)v27,
            6LL,
            (__int64)(v16 + 2),
            (unsigned __int16)v16[1],
            (__int64)v4 + ((24 * i) | 4),
            24,
            "_CSD",
            0);
    if ( v10 < 0 )
    {
      break;
    }
    v18 = (unsigned __int16)v16[1];
    if ( (unsigned __int16)v18 < 4u )
    {
      v18 = 4LL;
    }
    v16 = (_WORD *)((char *)v16 + v18 + 4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v19 = i;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x2Cu,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      *(_QWORD *)v19);
  }
LABEL_8:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x10u);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)0);
  }
LABEL_10:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, (ULONG)0);
  }
  return (unsigned int)v10;
}
