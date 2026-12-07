/*
 * XREFs of ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callers:
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     __security_check_cookie
 *     Feature_1960545594__private_IsEnabledDeviceUsageNoInline
 *     Feature_2571864379__private_IsEnabledDeviceUsageNoInline
 */

_DWORD *__fastcall RFONTOBJ::GetRealizationInfo(int **a1, _DWORD *a2, int *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdx
  int v8; // eax
  char v9; // al
  bool v10; // cf
  int v11; // esi
  __int64 v12; // r10
  __int16 v13; // r9
  unsigned __int16 v14; // dx
  __int64 *v15; // r11
  __int64 v16; // rax
  int v17; // ecx
  __int16 v18; // ax
  unsigned int v19; // r8d
  __int16 v20; // ax
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v31; // r14d
  int v33; // [rsp+20h] [rbp-20h] BYREF
  __int64 v34; // [rsp+24h] [rbp-1Ch]

  v3 = 0LL;
  v7 = *((_QWORD *)*a1 + 16);
  v8 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL) + 48LL);
  if ( (v8 & 2) != 0 )
  {
    v9 = 1;
  }
  else if ( (v8 & 4) != 0 )
  {
    v9 = 2;
  }
  else if ( v8 >= 0 || (v10 = (v8 & 0x4000000) != 0, v9 = 4, v10) )
  {
    v9 = 3;
  }
  *((_BYTE *)a3 + 4) = v9;
  a3[2] = **a1;
  a3[3] = *(_DWORD *)(v7 + 148);
  *((_WORD *)a3 + 3) = 0;
  *((_BYTE *)a3 + 5) = (((*a1)[3] & 0x40000000) != 0) + 1;
  v11 = *a3;
  if ( *a3 != 16 )
  {
    v12 = (__int64)(*a1 + 32);
    v13 = *(_WORD *)(*((_QWORD *)*a1 + 15) + 8LL);
    v14 = v13 - 1;
    if ( v13 != 1 )
    {
      v15 = (__int64 *)(*(_QWORD *)v12 + 224LL + 8LL * v14);
      do
      {
        v16 = *v15--;
        v17 = *(_DWORD *)(v16 + 12);
        v18 = v13 - 1;
        if ( (v17 & 0x100) == 0 )
        {
          v18 = v13;
        }
        v13 = v18;
        --v14;
      }
      while ( v14 );
    }
    v19 = (*a1)[3];
    v20 = (v19 >> 13) & 1 | 2;
    a3[4] = *(_DWORD *)(*(_QWORD *)v12 + 36LL);
    *((_WORD *)a3 + 10) = v13 - 1;
    if ( (v19 & 0x4000) == 0 )
    {
      v20 = (v19 >> 13) & 1;
    }
    *((_WORD *)a3 + 11) = v20;
    if ( v11 != 24 )
    {
      if ( !IsVariableFont(*(struct _IFIMETRICS **)(*((_QWORD *)*a1 + 15) + 32LL)) )
      {
        a3[7] = 0;
        a3[25] = 0;
        goto LABEL_38;
      }
      v21 = 0;
      v22 = *(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL);
      v23 = *(unsigned int *)(v22 + 204);
      v24 = v22 + v23;
      a3[7] = *(_DWORD *)(v22 + v23 + 4);
      if ( *(_DWORD *)(v22 + v23 + 4) )
      {
        do
        {
          v25 = v21++;
          a3[v25 + 8] = *(_DWORD *)(v24 + 4 * v25 + 8);
        }
        while ( v21 < *(_DWORD *)(v24 + 4) );
      }
      if ( (unsigned int)Feature_2571864379__private_IsEnabledDeviceUsageNoInline()
        && !HasValidAxesList(*(const struct _IFIMETRICS **)(*((_QWORD *)*a1 + 15) + 32LL)) )
      {
        a3[25] = 0;
      }
      else
      {
        v26 = 0;
        v27 = *(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL)
            + *(unsigned int *)(*(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL) + 208LL);
        a3[25] = *(_DWORD *)(v27 + 4);
        if ( *(_DWORD *)(v27 + 4) )
        {
          do
          {
            v28 = v26++;
            v29 = 5 * v28;
            *(_OWORD *)&a3[2 * v29 + 26] = *(_OWORD *)(v27 + 40 * v28 + 8);
            *(_OWORD *)&a3[2 * v29 + 30] = *(_OWORD *)(v27 + 40 * v28 + 24);
            *(_QWORD *)&a3[2 * v29 + 34] = *(_QWORD *)(v27 + 40 * v28 + 40);
          }
          while ( v26 < *(_DWORD *)(v27 + 4) );
        }
      }
      if ( (unsigned int)Feature_1960545594__private_IsEnabledDeviceUsageNoInline()
        && v23 + (unsigned __int64)(unsigned int)(4 * *(_DWORD *)(v24 + 4) + 4) + 72 > **(unsigned int **)(*((_QWORD *)*a1 + 15) + 32LL) )
      {
        v33 = 62786729;
        v34 = 4LL;
        RtlLogUnexpectedCodepath((__int64)&v33);
LABEL_38:
        a3[186] = 0;
        goto LABEL_39;
      }
      IsEnabledDeviceUsageNoInline = Feature_1960545594__private_IsEnabledDeviceUsageNoInline();
      v31 = *(_DWORD *)(v24 + 72);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v31 > 0x10 )
        {
          v33 = 62786729;
          v31 = 16;
          v34 = 1LL;
          RtlLogUnexpectedCodepath((__int64)&v33);
        }
        if ( v31 > *(_DWORD *)(v24 + 4) )
        {
          v33 = 62786729;
          v34 = 2LL;
          RtlLogUnexpectedCodepath((__int64)&v33);
        }
      }
      a3[186] = v31;
      if ( *(_DWORD *)(v24 + 4) )
      {
        do
        {
          a3[v3 + 187] = *(_DWORD *)(v24 + 4 * v3 + 76);
          v3 = (unsigned int)(v3 + 1);
        }
        while ( (unsigned int)v3 < *(_DWORD *)(v24 + 4) );
      }
    }
  }
LABEL_39:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a2, 1);
  return a2;
}
