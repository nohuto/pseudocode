/*
 * XREFs of AslpFileQuery16BitDescription
 * Callers:
 *     AslpFileGet16BitDescription
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall AslpFileQuery16BitDescription(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r15
  size_t v16; // rdi
  int v17; // eax
  size_t v18; // r8
  size_t v19; // rdx

  *a1 = 0;
  if ( *(_DWORD *)(a2 + 64) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 4715LL;
LABEL_24:
      v4 = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitDescription", v6, (__int64)"File mapping invalid");
      return v4;
    }
    v7 = *(int *)(v5 + 60);
    v8 = *(_QWORD *)(a2 + 32);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v10 = *(_QWORD *)(a2 + 24);
    v11 = *(int *)(v5 + 60) + 64LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v10 < v11
        || (v12 = *(_QWORD *)(a2 + 40), v12 < v11)
        || (v13 = *(int *)(v7 + v8 + 44), v10 < v13 + 1)
        || v12 < v13 + 1 )
      {
        v6 = 4728LL;
        goto LABEL_24;
      }
    }
    else if ( v10 < v11 || (v13 = *(int *)(v7 + v8 + 44), v10 < v13 + 1) )
    {
      v6 = 4736LL;
      goto LABEL_24;
    }
    v14 = (int)v13;
    v15 = *(_QWORD *)(a2 + 32);
    v16 = *(unsigned __int8 *)(v15 + (int)v13);
    if ( !(_BYTE)v16 )
    {
      v6 = 4746LL;
      goto LABEL_24;
    }
    v17 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v18 = *(_QWORD *)(a2 + 24);
    v19 = v16 + *(int *)(v7 + v8 + 44) + 1LL;
    if ( v17 )
    {
      if ( v18 < v19 || *(_QWORD *)(a2 + 40) < v19 )
      {
        v6 = 4754LL;
        goto LABEL_24;
      }
    }
    else if ( v18 < v19 )
    {
      v6 = 4761LL;
      goto LABEL_24;
    }
    memmove(a1, (const void *)(v14 + v15 + 1), v16);
    a1[v16] = 0;
    return 0;
  }
  return (unsigned int)-1073741637;
}
