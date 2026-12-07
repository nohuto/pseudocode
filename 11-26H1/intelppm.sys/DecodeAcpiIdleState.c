/*
 * XREFs of DecodeAcpiIdleState
 * Callers:
 *     DecodeAcpi2CState
 *     LpiTranslateCoordinatedIdleStates
 *     RegisterHiddenIdleStates
 *     RegisterHvLpiStates
 *     RegisterKernelLpiStates
 *     ValidateCoordinatedLpiDependenciesProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiTranslateAccessSize
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall DecodeAcpiIdleState(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 *a5,
        char *a6,
        char *a7,
        __int64 a8)
{
  unsigned int v11; // r13d
  int v12; // r15d
  __int64 (*v14)(); // r9
  const char *v15; // rdx
  char v16; // r11
  void (__fastcall *v17)(_QWORD *, __int64, _QWORD *); // r8
  __int64 v18; // xmm0_8
  void *v19; // rcx
  int v20; // edx
  char v21; // r12
  USHORT v22; // r9
  unsigned __int64 v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // [rsp+50h] [rbp-18h] BYREF
  int v30; // [rsp+58h] [rbp-10h]

  v11 = -1073741823;
  v12 = 3;
  *a5 = 0LL;
  if ( a3 <= 2 )
  {
    v12 = a3;
  }
  if ( qword_1400194D8 )
  {
    v11 = qword_1400194D8(a1);
    if ( (v11 & 0x80000000) == 0 )
    {
      goto LABEL_5;
    }
  }
  v14 = 0LL;
  v15 = "LPI";
  if ( a3 != -1 )
  {
    v15 = "C";
  }
  v16 = 1;
  if ( *(_BYTE *)a2 != 127 )
  {
    if ( *(_BYTE *)a2 == 1 )
    {
      if ( a3 >= 2 )
      {
        v21 = 0;
        if ( a3 == 2 || a3 == -1 )
        {
          v27 = *((_DWORD *)a2 + 2);
          v29 = *a2;
          v30 = v27;
          AcpiTranslateAccessSize(&v29);
          v19 = C2Idle;
          v14 = 0LL;
          v25 = *a5 & 0xFF2FFFFFFFFFFFFFuLL;
          v26 = 0x420000000000000LL;
        }
        else
        {
          v24 = *((_DWORD *)a2 + 2);
          v29 = *a2;
          v30 = v24;
          AcpiTranslateAccessSize(&v29);
          v14 = C3IdleCheck;
          v19 = C3Idle;
          v25 = *a5 & 0xFF2FFFFFFFFFFFFFuLL;
          v26 = 0xB20000000000000LL;
        }
        v18 = v29;
        v17 = DecodeRegisterContext;
        v28 = v26 | v25;
        v20 = v30;
        *a5 = v28;
        *(_WORD *)a5 = WORD2(v29);
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v11;
      }
      v22 = 15;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v11;
      }
      v22 = 16;
    }
    goto LABEL_44;
  }
  if ( *((_BYTE *)a2 + 1) == 1 )
  {
    if ( *((_BYTE *)a2 + 2) == 1 )
    {
      v18 = *a2;
      v20 = *((_DWORD *)a2 + 2);
      v23 = HIDWORD(*a2);
      v29 = *a2;
      if ( (_DWORD)v23 )
      {
        LODWORD(v29) = 134219777;
        v20 = 0;
        v18 = v29;
      }
      v19 = IoHaltC1Idle;
      v17 = DecodeRegisterContext;
      *a5 = *a5 & 0xFF0FFFFFFFFFFFFFuLL | 0x10000000000000LL;
      *(_WORD *)a5 = WORD2(v29);
      goto LABEL_15;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v11;
    }
    v22 = 13;
LABEL_44:
    WPP_RECORDER_SF_s(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v22,
      (GUID *)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids,
      v15);
    return v11;
  }
  v17 = 0LL;
  if ( a3 != 1 && (a3 != -1 || (*(_QWORD *)(a1 + 280) & 0x20E0000000000LL) == 0) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v11;
    }
    v22 = 14;
    goto LABEL_44;
  }
  v18 = *a2;
  v19 = C1Idle;
  v20 = *((_DWORD *)a2 + 2);
  *a5 &= 0xFF0FFFFFFFFFFFFFuLL;
LABEL_15:
  v21 = 1;
LABEL_16:
  v11 = 0;
  if ( a8 )
  {
    *(_QWORD *)(a8 + 32) = v18;
    *(_DWORD *)(a8 + 40) = v20;
    *(_BYTE *)(a8 + 80) = v16;
    *(_QWORD *)(a8 + 16) = v14;
    *(_QWORD *)(a8 + 24) = v19;
    *(_QWORD *)(a8 + 64) = v17;
  }
  if ( a6 )
  {
    *a6 = v21;
  }
  if ( a7 )
  {
    *a7 = v16;
  }
LABEL_5:
  if ( a8 && byte_140019C32 )
  {
    *(_QWORD *)(a8 + 24) = HvRequestIdle;
    *(_QWORD *)(a8 + 64) = HvIdleDecode;
    *(_QWORD *)(a8 + 32) = *a5;
    *(_DWORD *)(a8 + 40) = v12;
    *(_QWORD *)(a8 + 56) = *a5;
    *(_BYTE *)(a8 + 82) = 0;
  }
  return v11;
}
