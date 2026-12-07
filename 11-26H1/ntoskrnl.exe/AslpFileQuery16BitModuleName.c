/*
 * XREFs of AslpFileQuery16BitModuleName
 * Callers:
 *     AslpFileGet16BitModuleName
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall AslpFileQuery16BitModuleName(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // r13
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r10
  signed int v14; // eax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  size_t v21; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  __int64 v26; // [rsp+70h] [rbp+8h]

  *a1 = 0;
  if ( *(_DWORD *)(a2 + 64) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 4823LL;
LABEL_31:
      v4 = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitModuleName", v6, (__int64)"File mapping invalid");
      return v4;
    }
    v7 = *(int *)(v5 + 60);
    v8 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = *(int *)(v5 + 60);
      v10 = v9 + *(unsigned __int16 *)(v7 + v8 + 38);
      v11 = -1LL;
      v12 = -1LL;
      if ( v10 >= v9 )
      {
        v12 = v9 + *(unsigned __int16 *)(v7 + v8 + 38);
      }
      v13 = v12;
      v14 = v10 < v9 ? 0xC0000095 : 0;
      if ( v10 >= v9 )
      {
        v15 = v12 + 1;
        if ( v12 + 1 >= v12 )
        {
          v11 = v12 + 1;
        }
        v12 = v11;
        v14 = v15 < v13 ? 0xC0000095 : 0;
      }
      if ( v14 < 0
        || (v16 = v9 + 64, v17 = *(_QWORD *)(a2 + 24), v17 < v16)
        || (v18 = *(_QWORD *)(a2 + 40), v18 < v16)
        || v17 < v12
        || v18 < v12 )
      {
        v6 = 4844LL;
        goto LABEL_31;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 24);
      if ( v19 < *(int *)(v5 + 60) + 64LL || v19 < (unsigned __int64)*(unsigned __int16 *)(v7 + v8 + 38) + 1 )
      {
        v6 = 4852LL;
        goto LABEL_31;
      }
    }
    v20 = *(unsigned __int16 *)(v7 + v8 + 38) + (__int64)*(int *)(v5 + 60);
    v26 = *(_QWORD *)(a2 + 32);
    v21 = *(unsigned __int8 *)(v20 + v26);
    if ( !(_BYTE)v21 )
    {
      v6 = 4862LL;
      goto LABEL_31;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v23 = *(_QWORD *)(a2 + 24);
    v24 = *(_DWORD *)(v5 + 60) + *(unsigned __int16 *)(v7 + v8 + 38) + v21 + 1;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v23 < v24 || *(_QWORD *)(a2 + 40) < v24 )
      {
        v6 = 4870LL;
        goto LABEL_31;
      }
    }
    else if ( v23 < v24 )
    {
      v6 = 4877LL;
      goto LABEL_31;
    }
    memmove(a1, (const void *)(v20 + v26 + 1), v21);
    a1[v21] = 0;
    return 0;
  }
  return (unsigned int)-1073741637;
}
