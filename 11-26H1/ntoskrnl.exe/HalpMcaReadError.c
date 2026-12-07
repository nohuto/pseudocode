/*
 * XREFs of HalpMcaReadError
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpMcaPopulateErrorData
 *     HalpMcaReadErrorUncorrectedAMD
 *     HalpMcaStuckErrorCheck
 *     HalpWheaWriteMsrStatus
 *     memset_0
 */

__int64 __fastcall HalpMcaReadError(int a1, void *a2, int *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r13d
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r12d
  int v12; // r15d
  __int64 v13; // r8
  char CpuVendor; // al
  char v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  char v20; // r14
  int v21; // eax
  char v22; // al
  char v23; // al
  __int64 v24; // rax
  bool v25; // zf
  char v26; // al
  unsigned __int64 v27; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  char v32; // al
  __int16 v33; // [rsp+30h] [rbp-51h] BYREF
  char v34; // [rsp+34h] [rbp-4Dh]
  char v35; // [rsp+35h] [rbp-4Ch]
  unsigned int v36; // [rsp+38h] [rbp-49h]
  int v37; // [rsp+3Ch] [rbp-45h]
  int v38; // [rsp+40h] [rbp-41h]
  __int64 v39; // [rsp+48h] [rbp-39h] BYREF
  __int64 v40; // [rsp+50h] [rbp-31h]
  __int64 v41; // [rsp+58h] [rbp-29h]
  __int128 v42; // [rsp+60h] [rbp-21h] BYREF
  __int64 v43; // [rsp+70h] [rbp-11h]
  int *v44; // [rsp+78h] [rbp-9h]

  v41 = a4;
  v33 = 0;
  v43 = 0LL;
  v5 = -1;
  v35 = 0;
  v6 = 0LL;
  v44 = a3;
  v40 = (__int64)a2;
  v38 = a1;
  v37 = 1;
  v34 = 0;
  v42 = 0LL;
  if ( !HalpMcaNumberOfBanks )
  {
    v7 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v7;
  }
  v8 = (unsigned __int8)HalpMcaNumberOfBanks;
  v36 = (unsigned __int8)HalpMcaNumberOfBanks;
  memset_0(a2, 0, 0x828uLL);
  v11 = 0;
  v12 = 2;
  v13 = 1LL;
  while ( v11 < v8 )
  {
    v39 = 0LL;
    CpuVendor = HalpGetCpuVendor(v10, v9, v13);
    if ( CpuVendor == v15 && HalpMcaScalableRasSupported )
    {
      v16 = 16 * v11 - 1073733631;
    }
    else
    {
      v16 = 4 * v11 + 1025;
    }
    v17 = guard_dispatch_icall_no_overrides(a5, v16, &v39);
    v19 = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_18;
    }
    LOBYTE(v9) = HalpMcaRecoverySupported;
    v20 = 0;
    *(_QWORD *)&v42 = v17;
    v21 = v38;
    BYTE8(v42) = HalpMcaRecoverySupported;
    v43 = a5;
    HIDWORD(v42) = v11;
    v33 = 0;
    if ( v38 != 16 )
    {
      v13 = 1LL;
      if ( v38 == 1 )
      {
        v26 = HalpGetCpuVendor(v10, v9, 1LL);
        v10 = v13 & (v19 >> 61);
        if ( v26 == (_BYTE)v13 )
        {
          if ( !v10 )
          {
            if ( (_BYTE)v9 )
            {
              v20 = 0;
              if ( ((unsigned __int8)(v19 >> 44) & (unsigned __int8)v13) != 0 )
              {
                v20 = v13;
              }
            }
LABEL_53:
            LOBYTE(v10) = v13;
            LOBYTE(v33) = v13;
            goto LABEL_54;
          }
          LOBYTE(v10) = 0;
          if ( !(_BYTE)v9 )
          {
            goto LABEL_54;
          }
          v27 = v19 >> 57;
LABEL_51:
          if ( ((unsigned __int8)v27 & (unsigned __int8)v13) == 0 )
          {
            v20 = v13;
            goto LABEL_53;
          }
LABEL_54:
          if ( (_BYTE)v10 )
          {
            goto LABEL_57;
          }
        }
        else
        {
          if ( v26 == 2 )
          {
            if ( !v10 )
            {
              goto LABEL_53;
            }
            LOBYTE(v10) = 0;
            if ( !(_BYTE)v9 || ((v19 >> 57) & (unsigned __int8)v13) != 0 )
            {
              goto LABEL_54;
            }
            v27 = HIBYTE(v19);
            goto LABEL_51;
          }
          if ( !v10 )
          {
LABEL_57:
            v5 = v11;
            v6 = v19;
            goto LABEL_61;
          }
        }
      }
      else if ( v38 == 17 )
      {
        v20 = v34;
        v5 = v11;
        v6 = v19;
        goto LABEL_62;
      }
LABEL_55:
      v8 = v36;
      goto LABEL_19;
    }
    v22 = HalpGetCpuVendor(v10, v9, v18);
    v13 = 1LL;
    LOBYTE(v10) = v22;
    if ( v22 == 1 )
    {
      HalpMcaReadErrorUncorrectedAMD((unsigned __int64 *)&v42, &v33);
      v20 = HIBYTE(v33);
      v23 = v33;
      v19 = v42;
    }
    else
    {
      if ( (v19 & 0x2000000000000000LL) == 0 )
      {
        goto LABEL_55;
      }
      v24 = (v19 >> 60) & 1;
      if ( (_BYTE)v10 == 2 )
      {
        if ( !v24 )
        {
          goto LABEL_16;
        }
        if ( (v19 & 0x200000000000000LL) == 0 && (_BYTE)v9 )
        {
LABEL_22:
          if ( (v19 & 0x100000000000000LL) == 0 )
          {
            goto LABEL_55;
          }
          v20 = 1;
        }
        LOBYTE(v33) = 1;
        goto LABEL_30;
      }
      if ( !v24 )
      {
LABEL_16:
        HalpWheaWriteMsrStatus(a5, v11);
LABEL_17:
        v8 = v36;
LABEL_18:
        v13 = 1LL;
        goto LABEL_19;
      }
      if ( (v19 & 0x200000000000000LL) == 0 && (_BYTE)v9 )
      {
        goto LABEL_22;
      }
      v23 = 1;
    }
    if ( !v23 )
    {
      goto LABEL_17;
    }
LABEL_30:
    HalpMcaPopulateErrorData(a5, v11, v19, v41, v40, v37);
    v13 = 1LL;
    ++v37;
    if ( v20 && v34 || v35 )
    {
      goto LABEL_55;
    }
    v25 = v20 == 0;
    v5 = v11;
    v8 = v36;
    v6 = v19;
    if ( v25 )
    {
      v35 = 1;
    }
    else
    {
      v34 = 1;
    }
LABEL_19:
    v11 += v13;
  }
  v20 = v34;
LABEL_61:
  v21 = v38;
LABEL_62:
  if ( v5 == -1 )
  {
    return 3221226021LL;
  }
  if ( v21 != 16 )
  {
    HalpMcaStuckErrorCheck(v5, v6, a5);
  }
  HalpMcaPopulateErrorData(a5, v5, v6, v41, v40, 0);
  v32 = HalpGetCpuVendor(v30, v29, v31);
  if ( (v6 & 0x2000000000000000LL) != 0 )
  {
    v12 = v20 == 0;
  }
  else if ( v32 == 1 && HalpMcaRecoverySupported && v20 )
  {
    v12 = 0;
  }
  *v44 = v12;
  return 0LL;
}
