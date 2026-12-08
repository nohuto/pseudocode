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
  int v5; // r13d
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  unsigned int v9; // r12d
  int v10; // r15d
  unsigned __int8 CpuVendor; // al
  char v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  char v16; // r14
  int v17; // eax
  unsigned __int8 v18; // al
  char v19; // dl
  int v20; // r8d
  unsigned __int8 v21; // cl
  char v22; // al
  __int64 v23; // rax
  bool v24; // zf
  unsigned __int8 v25; // al
  char v26; // dl
  unsigned __int64 v27; // rcx
  char v28; // cl
  unsigned __int64 v29; // rax
  unsigned __int8 v31; // al
  __int16 v32; // [rsp+30h] [rbp-51h] BYREF
  char v33; // [rsp+34h] [rbp-4Dh]
  char v34; // [rsp+35h] [rbp-4Ch]
  unsigned int v35; // [rsp+38h] [rbp-49h]
  int v36; // [rsp+3Ch] [rbp-45h]
  int v37; // [rsp+40h] [rbp-41h]
  __int64 v38; // [rsp+48h] [rbp-39h] BYREF
  __int64 v39; // [rsp+50h] [rbp-31h]
  __int64 v40; // [rsp+58h] [rbp-29h]
  __int128 v41; // [rsp+60h] [rbp-21h] BYREF
  __int64 v42; // [rsp+70h] [rbp-11h]
  int *v43; // [rsp+78h] [rbp-9h]

  v40 = a4;
  v32 = 0;
  v42 = 0LL;
  v5 = -1;
  v34 = 0;
  v6 = 0LL;
  v43 = a3;
  v39 = (__int64)a2;
  v37 = a1;
  v36 = 1;
  v33 = 0;
  v41 = 0LL;
  if ( !HalpMcaNumberOfBanks )
  {
    v7 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v7;
  }
  v8 = (unsigned __int8)HalpMcaNumberOfBanks;
  v35 = (unsigned __int8)HalpMcaNumberOfBanks;
  memset_0(a2, 0, 0x828uLL);
  v9 = 0;
  v10 = 2;
  while ( v9 < v8 )
  {
    v38 = 0LL;
    CpuVendor = HalpGetCpuVendor();
    if ( CpuVendor == v12 && HalpMcaScalableRasSupported )
    {
      v13 = 16 * v9 - 1073733631;
    }
    else
    {
      v13 = 4 * v9 + 1025;
    }
    v14 = guard_dispatch_icall_no_overrides(a5, v13, &v38);
    v15 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_18;
    }
    v16 = 0;
    *(_QWORD *)&v41 = v14;
    v17 = v37;
    BYTE8(v41) = HalpMcaRecoverySupported;
    v42 = a5;
    HIDWORD(v41) = v9;
    v32 = 0;
    if ( v37 != 16 )
    {
      v20 = 1;
      if ( v37 == 1 )
      {
        v25 = HalpGetCpuVendor();
        v27 = *(_QWORD *)&v20 & (v15 >> 61);
        if ( v25 == (_BYTE)v20 )
        {
          if ( !v27 )
          {
            if ( v26 )
            {
              v16 = 0;
              if ( ((unsigned __int8)(v15 >> 44) & (unsigned __int8)v20) != 0 )
              {
                v16 = v20;
              }
            }
LABEL_53:
            v28 = v20;
            LOBYTE(v32) = v20;
            goto LABEL_54;
          }
          v28 = 0;
          if ( !v26 )
          {
            goto LABEL_54;
          }
          v29 = v15 >> 57;
LABEL_51:
          if ( ((unsigned __int8)v29 & (unsigned __int8)v20) == 0 )
          {
            v16 = v20;
            goto LABEL_53;
          }
LABEL_54:
          if ( v28 )
          {
            goto LABEL_57;
          }
        }
        else
        {
          if ( v25 == 2 )
          {
            if ( !v27 )
            {
              goto LABEL_53;
            }
            v28 = 0;
            if ( !v26 || ((v15 >> 57) & (unsigned __int8)v20) != 0 )
            {
              goto LABEL_54;
            }
            v29 = HIBYTE(v15);
            goto LABEL_51;
          }
          if ( !v27 )
          {
LABEL_57:
            v5 = v9;
            v6 = v15;
            goto LABEL_61;
          }
        }
      }
      else if ( v37 == 17 )
      {
        v16 = v33;
        v5 = v9;
        v6 = v15;
        goto LABEL_62;
      }
LABEL_55:
      v8 = v35;
      goto LABEL_19;
    }
    v18 = HalpGetCpuVendor();
    v20 = 1;
    v21 = v18;
    if ( v18 == 1 )
    {
      HalpMcaReadErrorUncorrectedAMD((unsigned __int64 *)&v41, &v32);
      v16 = HIBYTE(v32);
      v22 = v32;
      v15 = v41;
    }
    else
    {
      if ( (v15 & 0x2000000000000000LL) == 0 )
      {
        goto LABEL_55;
      }
      v23 = (v15 >> 60) & 1;
      if ( v21 == 2 )
      {
        if ( !v23 )
        {
          goto LABEL_16;
        }
        if ( (v15 & 0x200000000000000LL) == 0 && v19 )
        {
LABEL_22:
          if ( (v15 & 0x100000000000000LL) == 0 )
          {
            goto LABEL_55;
          }
          v16 = 1;
        }
        LOBYTE(v32) = 1;
        goto LABEL_30;
      }
      if ( !v23 )
      {
LABEL_16:
        HalpWheaWriteMsrStatus();
LABEL_17:
        v8 = v35;
LABEL_18:
        v20 = 1;
        goto LABEL_19;
      }
      if ( (v15 & 0x200000000000000LL) == 0 && v19 )
      {
        goto LABEL_22;
      }
      v22 = 1;
    }
    if ( !v22 )
    {
      goto LABEL_17;
    }
LABEL_30:
    HalpMcaPopulateErrorData(a5, v9, v15, v40, v39, v36);
    v20 = 1;
    ++v36;
    if ( v16 && v33 || v34 )
    {
      goto LABEL_55;
    }
    v24 = v16 == 0;
    v5 = v9;
    v8 = v35;
    v6 = v15;
    if ( v24 )
    {
      v34 = 1;
    }
    else
    {
      v33 = 1;
    }
LABEL_19:
    v9 += v20;
  }
  v16 = v33;
LABEL_61:
  v17 = v37;
LABEL_62:
  if ( v5 == -1 )
  {
    return 3221226021LL;
  }
  if ( v17 != 16 )
  {
    HalpMcaStuckErrorCheck(v5, v6, a5);
  }
  HalpMcaPopulateErrorData(a5, v5, v6, v40, v39, 0);
  v31 = HalpGetCpuVendor();
  if ( (v6 & 0x2000000000000000LL) != 0 )
  {
    v10 = v16 == 0;
  }
  else if ( v31 == 1 && HalpMcaRecoverySupported && v16 )
  {
    v10 = 0;
  }
  *v43 = v10;
  return 0LL;
}
