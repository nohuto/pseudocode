/*
 * XREFs of ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callers:
 *     RtlCreateFunctionOverrideFixupInfo
 * Callees:
 *     ?RtlpAllocateFunctionOverrideInfo@@YAJV?$span@$$CBK$0?0@gsl@@KPEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     ?RtlpParseBinaryDecisionDiagram@@YAJV?$span@$$CBE$0?0@gsl@@V?$span@$$CBK$0?0@2@KPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 *     ?RtlpParseFunctionOverrideRelocations@@YAJKV?$span@$$CBE$0?0@gsl@@KPEAU_RTLP_PARSE_RELOCATIONS_PACKET@@@Z
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SddlpFree
 */

__int64 __fastcall RtlpCreateFunctionOverrideFixupInfo(
        unsigned __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        const signed __int64 *a4,
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION **a5,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a6)
{
  unsigned __int64 v6; // r10
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v7; // rdi
  int v8; // ebx
  unsigned int *v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned int *v13; // r12
  unsigned __int64 v14; // r13
  unsigned int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned int *v17; // r10
  unsigned __int64 v18; // r14
  unsigned int *v19; // r15
  unsigned int *i; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rdi
  unsigned int *j; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rax
  __int64 v28; // rsi
  char *v29; // r12
  char *v30; // rsi
  unsigned int *v31; // rsi
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r13
  int v34; // r12d
  unsigned int *v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // r8d
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v38; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-69h] BYREF
  char *v40; // [rsp+60h] [rbp-61h]
  PVOID P; // [rsp+68h] [rbp-59h]
  __int64 v42; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-49h]
  char *v44; // [rsp+80h] [rbp-41h]
  __int128 v45; // [rsp+88h] [rbp-39h]
  _QWORD v46[2]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v47[2]; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-9h]
  int v49; // [rsp+118h] [rbp+57h]
  char *v50; // [rsp+118h] [rbp+57h]

  v6 = *a1;
  v42 = 0LL;
  v7 = 0LL;
  v38 = 0LL;
  P = 0LL;
  v45 = 0LL;
  *a5 = 0LL;
  if ( v6 >= 4 )
  {
    v10 = (unsigned int *)a1[1];
    if ( v10 )
    {
      v11 = *v10;
      if ( (_DWORD)v11 )
      {
        if ( v11 < v6 - 4 )
        {
          v12 = v6 - 4 - v11;
          v13 = v10 + 1;
          v48 = v12;
          if ( v12 == -1LL || v10 == (unsigned int *)-4LL )
          {
            goto LABEL_50;
          }
          if ( v12 )
          {
            v14 = a2 >> 12;
            P = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v14, 'oFtR');
            if ( !P )
            {
              return (unsigned int)-1073741801;
            }
            if ( v14 <= 2 * v14 )
            {
              v15 = 0;
              v43 = v14;
              v49 = 0;
              LODWORD(v42) = 0;
              v44 = (char *)P;
              if ( (unsigned int)v11 >= 0x10 )
              {
                v17 = v13 + 4;
                v12 = (unsigned __int64)v13;
                v16 = v11 - 16;
              }
              else
              {
                v16 = (unsigned int)v11;
                v17 = v13;
                v12 = 0LL;
              }
              v18 = v11;
              v19 = v13;
              while ( v12 )
              {
                for ( i = (unsigned int *)v12; i != (unsigned int *)(v12 + 4); ++i )
                {
                  v21 = *i;
                  if ( v21 >= (unsigned __int64)a2 - 4 || (unsigned int)v21 < a3 )
                  {
                    goto LABEL_53;
                  }
                }
                v22 = *(unsigned int *)(v12 + 8);
                if ( !(_DWORD)v22 )
                {
                  goto LABEL_53;
                }
                if ( (v22 & 3) != 0 )
                {
                  goto LABEL_53;
                }
                v23 = (unsigned int)v22;
                if ( v22 > v16 )
                {
                  goto LABEL_53;
                }
                if ( !v17 )
                {
                  goto LABEL_50;
                }
                if ( (v22 & 3) != 0 )
                {
                  goto LABEL_50;
                }
                v24 = v16 - v22;
                if ( v24 == -1LL )
                {
                  goto LABEL_50;
                }
                for ( j = v17; j != &v17[v22 >> 2]; ++j )
                {
                  v26 = *j;
                  if ( v26 >= (unsigned __int64)a2 - 4 || (unsigned int)v26 < a3 )
                  {
                    goto LABEL_53;
                  }
                }
                v27 = *(unsigned int *)(v12 + 12);
                if ( !(_DWORD)v27 || (v27 & 3) != 0 || (v28 = (unsigned int)v27, v27 > v24) )
                {
LABEL_53:
                  v8 = -1073741701;
                  goto LABEL_54;
                }
                v29 = (char *)v17 + v23;
                if ( !(unsigned int *)((char *)v17 + v23) )
                {
                  goto LABEL_50;
                }
                v16 = v24 - v27;
                if ( v16 == -1LL )
                {
                  goto LABEL_50;
                }
                v39 = *(unsigned int *)(v12 + 12);
                v40 = (char *)v17 + v23;
                v8 = RtlpParseFunctionOverrideRelocations(a2, &v39, a3, (__int64)&v42);
                if ( v8 < 0 )
                {
                  goto LABEL_54;
                }
                v12 = (unsigned __int64)&v29[v28];
                if ( v16 >= 0x10 )
                {
                  v17 = (unsigned int *)(v12 + 16);
                  v16 -= 16LL;
                }
                else
                {
                  v17 = (unsigned int *)&v29[v28];
                  v12 = 0LL;
                }
                v15 = ++v49;
              }
              v30 = (char *)P;
              v40 = (char *)P;
              v39 = v14;
              v8 = RtlpAllocateFunctionOverrideInfo(&v39, v15, &v38);
              if ( v8 < 0 )
              {
LABEL_54:
                v7 = v38;
                goto LABEL_3;
              }
              LODWORD(v42) = 1;
              v50 = (char *)v19 + v18;
              v44 = &v30[4 * v14];
              *(_QWORD *)&v45 = v38;
              v43 = v14;
              DWORD2(v45) = 0;
              if ( v18 >= 0x10 )
              {
                v31 = v19 + 4;
                v18 -= 16LL;
              }
              else
              {
                v31 = v19;
                v19 = 0LL;
              }
              while ( v19 )
              {
                v32 = v19[2];
                if ( v18 < v32 )
                {
                  goto LABEL_50;
                }
                v12 = v19[3];
                if ( v18 - v32 < v12 || !v31 && (_DWORD)v32 )
                {
                  goto LABEL_50;
                }
                if ( (v32 & 3) != 0 || !v31 && (unsigned int)v32 >= 4 )
                {
                  goto LABEL_50;
                }
                v33 = (unsigned int)(v12 + v32);
                if ( v18 < v33 )
                {
                  goto LABEL_50;
                }
                v18 -= v33;
                if ( v18 == -1LL )
                {
                  goto LABEL_50;
                }
                v39 = v19[3];
                v40 = (char *)v31 + v32;
                v8 = RtlpParseFunctionOverrideRelocations(a2, &v39, a3, (__int64)&v42);
                if ( v8 < 0 )
                {
                  goto LABEL_54;
                }
                v34 = DWORD2(v45);
                v35 = (unsigned int *)((char *)v38 + 16 * DWORD2(v45) + 40);
                v36 = *v19;
                v47[0] = v32 >> 2;
                v47[1] = v31;
                *v35 = v36;
                v37 = v19[1];
                v46[0] = v48;
                v46[1] = v50;
                v8 = RtlpParseBinaryDecisionDiagram((gsl::details *)v46, v47, v37, a4, v35, a6);
                if ( v8 < 0 )
                {
                  goto LABEL_54;
                }
                v19 = (unsigned int *)((char *)v31 + v33);
                if ( v18 >= 0x10 )
                {
                  v31 = v19 + 4;
                  v18 -= 16LL;
                }
                else
                {
                  v31 = (unsigned int *)((char *)v31 + v33);
                  v19 = 0LL;
                }
                DWORD2(v45) = v34 + 1;
              }
              v7 = v38;
              v8 = RtlpSortAndValidateRelocations(v38);
              if ( v8 >= 0 )
              {
                *a5 = v7;
              }
              goto LABEL_3;
            }
LABEL_50:
            gsl::details::terminate((gsl::details *)v12);
            __debugbreak();
          }
        }
      }
    }
  }
  v8 = -1073741701;
LABEL_3:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v8 < 0 && v7 )
  {
    SddlpFree(v7);
  }
  return (unsigned int)v8;
}
