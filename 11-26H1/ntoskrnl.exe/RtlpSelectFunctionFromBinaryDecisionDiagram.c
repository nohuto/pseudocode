/*
 * XREFs of ?RtlpSelectFunctionFromBinaryDecisionDiagram@@YAXV?$span@$$CBU_IMAGE_BDD_DYNAMIC_RELOCATION@@$0?0@gsl@@V?$span@$$CBK$0?0@2@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@EPEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 * Callers:
 *     ?RtlpParseBinaryDecisionDiagram@@YAJV?$span@$$CBE$0?0@gsl@@V?$span@$$CBK$0?0@2@KPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 * Callees:
 *     ?RtlpGetSystemOverrideRva@@YA_NKEPEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@PEAKK@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall RtlpSelectFunctionFromBinaryDecisionDiagram(
        unsigned __int64 a1,
        unsigned __int64 *a2,
        unsigned int *a3,
        const signed __int64 *a4,
        char a5,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a6,
        unsigned int a7)
{
  unsigned __int64 v7; // r12
  unsigned __int64 v11; // r15
  const signed __int64 *v12; // r10
  unsigned int i; // r8d
  __int64 v14; // r11
  __int64 v15; // rdi
  int v16; // edx
  unsigned int v17; // edx
  int v18; // eax
  const signed __int64 *v19; // r9
  unsigned int v20; // ecx
  __int64 result; // rax
  unsigned __int64 v22; // rdx

  v7 = *(_QWORD *)a1;
  v11 = a1;
  v12 = (const signed __int64 *)((char *)a4 + 45);
  for ( i = 0; ; i = (unsigned __int16)v16 )
  {
    v14 = i;
    if ( i >= v7 )
    {
      goto LABEL_25;
    }
    v15 = *(_QWORD *)(v11 + 8);
    v16 = *(unsigned __int16 *)(v15 + 8LL * i);
    if ( !*(_DWORD *)(v15 + 8LL * i) )
    {
      v17 = *a3;
LABEL_8:
      v18 = 0;
      goto LABEL_17;
    }
    if ( v16 == i && *(unsigned __int16 *)(v15 + 8LL * i + 2) == i )
    {
      v22 = *(unsigned int *)(v15 + 8LL * i + 4);
      if ( v22 >= *a2 )
      {
LABEL_25:
        gsl::details::terminate((gsl::details *)a1);
        JUMPOUT(0x140A695E0LL);
      }
      v17 = *(_DWORD *)(a2[1] + 4 * v22);
      goto LABEL_8;
    }
    a1 = *(unsigned int *)(v15 + 8LL * i + 4);
    if ( (unsigned int)a1 < 0x161 )
    {
      v19 = a4;
      if ( a5 )
      {
        v19 = v12;
      }
      if ( v19 && _bittest64(v19, a1) )
      {
        break;
      }
    }
LABEL_6:
    ;
  }
  if ( i || !a6 )
  {
LABEL_21:
    LOWORD(v16) = *(_WORD *)(v15 + 8 * v14 + 2);
    goto LABEL_6;
  }
  a7 = 0;
  if ( !RtlpGetSystemOverrideRva(a1, a5, a6, &a7) )
  {
    v12 = (const signed __int64 *)((char *)a4 + 45);
    goto LABEL_21;
  }
  v17 = a7;
  v18 = 1;
LABEL_17:
  v20 = a3[3];
  if ( a5 )
  {
    a3[2] = v17;
    result = (unsigned int)(2 * v18);
    a3[3] = result | v20 & 0xFFFFFFFD;
  }
  else
  {
    a3[1] = v17;
    result = v18 & 0xFFFFFFFB | v20 & 0xFFFFFFFA | (4 * v18);
    a3[3] = result;
  }
  return result;
}
