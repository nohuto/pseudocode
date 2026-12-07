/*
 * XREFs of ?RtlpParseBinaryDecisionDiagram@@YAJV?$span@$$CBE$0?0@gsl@@V?$span@$$CBK$0?0@2@KPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     ?RtlpSelectFunctionFromBinaryDecisionDiagram@@YAXV?$span@$$CBU_IMAGE_BDD_DYNAMIC_RELOCATION@@$0?0@gsl@@V?$span@$$CBK$0?0@2@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@EPEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall RtlpParseBinaryDecisionDiagram(
        gsl::details *a1,
        _QWORD *a2,
        unsigned int a3,
        const signed __int64 *a4,
        unsigned int *a5,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a6)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  _DWORD *v12; // rdx
  unsigned __int16 *v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int16 *v15; // rsi
  unsigned __int64 v16; // rdi
  unsigned int v17; // ecx
  unsigned __int16 *v18; // rdx
  unsigned __int16 *v19; // r10
  unsigned __int64 v20; // r8
  _WORD *v21; // rax
  bool v22; // cf
  unsigned __int64 v24; // r9
  unsigned int v25; // [rsp+30h] [rbp-68h]
  unsigned int v26; // [rsp+30h] [rbp-68h]
  int v27[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-50h]
  unsigned __int64 v29[9]; // [rsp+50h] [rbp-48h] BYREF

  v6 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 >= 8uLL && v6 - 8 >= a3 )
  {
    v9 = a3 + 8LL;
    if ( v6 < v9 )
    {
      goto LABEL_29;
    }
    v10 = *((_QWORD *)a1 + 1);
    v11 = v6 - v9;
    v12 = (_DWORD *)(v10 + a3);
    v13 = (unsigned __int16 *)(v10 + v9);
    if ( v11 == -1LL )
    {
      goto LABEL_29;
    }
    if ( v12 )
    {
      if ( *v12 != 1 )
      {
        return 0LL;
      }
      v14 = (unsigned int)v12[1];
      if ( (_DWORD)v14 )
      {
        if ( (v14 & 7) == 0 && v14 <= v11 )
        {
          v15 = v13;
          if ( v13 && (v14 & 7) == 0 )
          {
            v16 = (unsigned __int64)(unsigned int)v14 >> 3;
            v17 = 0;
            v18 = v13;
            v19 = &v13[4 * v16];
            while ( v18 != v19 )
            {
              v20 = *v18;
              v21 = v18 + 1;
              if ( (_WORD)v20 || *v21 )
              {
                if ( (_DWORD)v20 == v17 )
                {
                  if ( (unsigned __int16)*v21 != v17 )
                  {
                    return 3221225595LL;
                  }
                  v22 = (unsigned __int64)*((unsigned int *)v18 + 1) < *a2;
                }
                else
                {
                  if ( (unsigned int)v20 <= v17 )
                  {
                    return 3221225595LL;
                  }
                  v24 = (unsigned __int16)*v21;
                  if ( (unsigned int)v24 <= v17 || v20 >= v16 )
                  {
                    return 3221225595LL;
                  }
                  v22 = v24 < v16;
                }
                if ( !v22 )
                {
                  return 3221225595LL;
                }
              }
              else if ( !v17 )
              {
                return 3221225595LL;
              }
              ++v17;
              v18 += 4;
            }
            *(_OWORD *)v29 = *(_OWORD *)a2;
            *(_QWORD *)v27 = v16;
            v28 = v15;
            RtlpSelectFunctionFromBinaryDecisionDiagram((unsigned __int64)v27, v29, a5, a4, 1, a6, v25);
            *(_OWORD *)v29 = *(_OWORD *)a2;
            *(_QWORD *)v27 = v16;
            v28 = v15;
            RtlpSelectFunctionFromBinaryDecisionDiagram((unsigned __int64)v27, v29, a5, a4, 0, a6, v26);
            return 0LL;
          }
LABEL_29:
          gsl::details::terminate(a1);
          JUMPOUT(0x140A69493LL);
        }
      }
    }
  }
  return 3221225595LL;
}
