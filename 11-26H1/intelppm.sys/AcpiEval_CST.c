/*
 * XREFs of AcpiEval_CST
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CST(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // edi
  int v9; // ecx
  _DWORD *v10; // rbx
  int v11; // r12d
  _DWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rsi
  _WORD *v15; // r15
  int v16; // edx
  unsigned int v17; // r9d
  __int64 v18; // r11
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  USHORT v23; // r9
  char v24[8]; // [rsp+28h] [rbp-D8h]
  char v25[4]; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  __int128 v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  _QWORD *v34; // [rsp+A0h] [rbp-60h]
  _BYTE v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v36; // [rsp+B2h] [rbp-4Eh]
  const char *v37; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall *v38)(); // [rsp+C0h] [rbp-40h]
  char v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CAh] [rbp-36h]
  const char *v41; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v42)(); // [rsp+D8h] [rbp-28h]
  char v43; // [rsp+E0h] [rbp-20h]
  int v44; // [rsp+E2h] [rbp-1Eh]
  const char *v45; // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v46)(); // [rsp+F0h] [rbp-10h]
  char v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FAh] [rbp-6h]
  const char *v49; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v50)(); // [rsp+108h] [rbp+8h]

  v34 = a2;
  v35[0] = 0;
  v37 = "Register";
  v40 = 786432;
  v42 = AcpiParseULong;
  v38 = AcpiParseRegister;
  v36 = 2;
  v41 = "StateType";
  v39 = 1;
  v45 = "Latency";
  v49 = "PowerConsumption";
  v43 = 2;
  v44 = 917504;
  v46 = AcpiParseULong;
  v47 = 3;
  v48 = 0x100000;
  v50 = AcpiParseULong;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 8u);
  v26 = 0LL;
  LODWORD(v32) = 0;
  v31 = 0LL;
  v29 = 0;
  v3 = 1024;
  v28 = 0LL;
  qmemcpy(v27, "AeiB_CST", sizeof(v27));
  while ( 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, (ULONG)1919119952);
    v5 = Pool2;
    if ( !Pool2 )
    {
      v8 = -1073741670;
      goto LABEL_33;
    }
    v6 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v31 + 1) = v27;
    *(_QWORD *)&v31 = 1LL;
    v32 = 8LL;
    *(_QWORD *)&v28 = 1LL;
    v30 = 0;
    *((_QWORD *)&v28 + 1) = Pool2;
    v29 = v3;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v6,
           0LL,
           3325956LL,
           &v31,
           &v28,
           0LL,
           &v26);
    v8 = v7;
    if ( v7 != -2147483643 )
    {
      break;
    }
    v3 = v5[1];
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  if ( v7 >= 0 && (v9 = v26, v26) )
  {
    v10 = v5;
  }
  else
  {
    v10 = 0LL;
    ExFreePoolWithTag(v5, (ULONG)0);
    v9 = v26;
  }
  if ( v8 < 0 )
  {
    goto LABEL_30;
  }
  *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x7F070;
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_38:
      v8 = -1073741275;
      goto LABEL_30;
    }
    v23 = 10;
LABEL_47:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v23,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    goto LABEL_38;
  }
  if ( !v10[2] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_38;
    }
    v23 = 11;
    goto LABEL_47;
  }
  if ( *((_WORD *)v10 + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0xCu,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    }
    v8 = -1072431096;
  }
  else
  {
    v11 = v10[4];
    if ( v11 )
    {
      v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(20 * v11 + 4), (ULONG)1919119952);
      if ( v12 )
      {
        v13 = *((unsigned __int16 *)v10 + 7);
        if ( (unsigned __int16)v13 < 4u )
        {
          v13 = 4LL;
        }
        v14 = 0LL;
        v15 = (_WORD *)((char *)v10 + v13 + 16);
        v16 = 0;
        *(_DWORD *)v25 = 0;
        while ( v15 < (_WORD *)((char *)v10 + (unsigned int)v10[1]) )
        {
          if ( (_DWORD)v14 == v11 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xDu,
                (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
            }
            goto LABEL_42;
          }
          if ( *v15 != 3 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v24 = v16;
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xEu,
                (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                *(_QWORD *)v24);
            }
LABEL_42:
            v8 = -1072431096;
            goto LABEL_43;
          }
          v17 = (unsigned __int16)v15[1];
          v33 = 5 * v14;
          v8 = AcpiParseCore((__int64)v35, 4LL, (__int64)(v15 + 2), v17, (__int64)&v12[5 * v14 + 1], 20, "_CST", 0);
          if ( v8 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v24 = *(_DWORD *)v25;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xFu,
                (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                *(_QWORD *)v24);
            }
            v8 = -1072431089;
            goto LABEL_43;
          }
          v18 = v33;
          if ( LOBYTE(v12[v33 + 1]) != 127 )
          {
            AcpiTranslateAccessSize(&v12[v33 + 1]);
          }
          v19 = (unsigned __int16)v15[1];
          if ( (unsigned __int16)v19 < 4u )
          {
            v19 = 4LL;
          }
          v20 = *(_QWORD *)(a1 + 280);
          v15 = (_WORD *)((char *)v15 + v19 + 4);
          v21 = v12[v18 + 4];
          v16 = ++*(_DWORD *)v25;
          if ( (v20 & 0x1010) == 0 && v21 == 1 || (v20 & 0x2020) == 0 && v21 == 2 || (v20 & 0x4040) == 0 && v21 >= 3u )
          {
            LODWORD(v14) = v14 - 1;
          }
          v14 = (unsigned int)(v14 + 1);
        }
        if ( (_DWORD)v14 )
        {
          *v12 = (unsigned __int8)v14;
          *v34 = v12;
          goto LABEL_30;
        }
        v8 = -1073741823;
LABEL_43:
        ExFreePoolWithTag(v12, (ULONG)0);
      }
      else
      {
        v8 = -1073741670;
      }
    }
    else
    {
      v8 = -1073741823;
    }
  }
LABEL_30:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  if ( v8 < 0 )
  {
LABEL_33:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
  }
  return (unsigned int)v8;
}
