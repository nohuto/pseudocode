/*
 * XREFs of CmFcpSecondaryMultiPartDumpDataCallback2
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpCountFeatureDescriptors2
 *     CmFcpCountModulesWithDescriptors
 *     CmFcpFindNextProviderWithDescriptors
 *     CmFcpPopulateModuleFeatures2
 */

__int64 __fastcall CmFcpSecondaryMultiPartDumpDataCallback2(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v4; // rdi
  __int64 result; // rax
  int v6; // r11d
  _DWORD *v7; // r10
  int v8; // eax
  __int64 v9; // r10
  __int64 *v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // r14
  __int64 *v13; // r15
  int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ebp
  int v18; // [rsp+80h] [rbp+18h] BYREF

  *(_DWORD *)(a3 + 56) &= ~1u;
  v4 = *(__int128 **)(a3 + 48);
  v18 = 0;
  result = *(_QWORD *)a3;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)a3;
  *(_DWORD *)(a3 + 40) = 0;
  *(_OWORD *)(a3 + 16) = xmmword_14003D9D0;
  if ( !v4 )
  {
    v4 = &xmmword_140E62770;
    xmmword_140E62770 = 0LL;
    xmmword_140E62780 = 0LL;
    *(_QWORD *)(a3 + 48) = &xmmword_140E62770;
  }
  if ( *(_BYTE *)v4 )
  {
    v10 = (__int64 *)v4 + 1;
    v12 = *((_QWORD *)v4 + 1);
    if ( !v12 )
    {
      goto LABEL_23;
    }
    v13 = (__int64 *)(v4 + 1);
    if ( *((_QWORD *)v4 + 2) )
    {
      v16 = *(_DWORD *)(a3 + 8);
      v17 = *((_DWORD *)v4 + 6);
      if ( v16 )
      {
        result = v16 >> 4;
        if ( v17 >= (unsigned int)result )
        {
          v17 = result;
        }
        if ( !v17 )
        {
          goto LABEL_25;
        }
        CmFcpPopulateModuleFeatures2(
          (unsigned __int64 *)v4 + 2,
          *(_QWORD *)(v12 + 120),
          (unsigned int *)(v12 + 132),
          *(_QWORD *)a3,
          v17);
      }
      result = 16 * v17;
      *(_DWORD *)(a3 + 40) = result;
      *((_DWORD *)v4 + 6) -= v17;
      v14 = *((_DWORD *)v4 + 6);
    }
    else
    {
      v14 = CmFcpCountFeatureDescriptors2(
              *(_QWORD *)(v12 + 112),
              *(_QWORD *)(v12 + 120),
              (unsigned int *)(v12 + 132),
              &v18);
      result = *(unsigned int *)(a3 + 8);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)result < 0x18 )
        {
          goto LABEL_25;
        }
        v15 = *(_QWORD *)a3;
        *(_DWORD *)v15 = 16 * v14 + 24;
        *(_DWORD *)(v15 + 4) = 1;
        *(_QWORD *)(v15 + 8) = *(_QWORD *)(v12 + 80);
        *(_DWORD *)(v15 + 16) = v18;
        *(_DWORD *)(v15 + 20) = v14;
      }
      *(_DWORD *)(a3 + 40) = 24;
      result = *(_QWORD *)(v12 + 112);
      *v13 = result;
      *((_DWORD *)v4 + 6) = v14;
    }
    if ( v14 )
    {
      goto LABEL_23;
    }
    *v13 = 0LL;
    v11 = *(__int64 **)v12;
  }
  else
  {
    result = *(unsigned int *)(a3 + 8);
    v6 = 16;
    if ( (_DWORD)result )
    {
      if ( (unsigned int)result < 0x10 )
      {
        goto LABEL_25;
      }
      v7 = *(_DWORD **)a3;
      *v7 = 16;
      v7[1] = 1;
      v7[2] = dword_140E3F08C;
      v8 = CmFcpCountModulesWithDescriptors();
      *(_DWORD *)(v9 + 12) = v8;
    }
    *(_DWORD *)(a3 + 40) = v6;
    v10 = (__int64 *)v4 + 1;
    *(_BYTE *)v4 = 1;
    v11 = (__int64 *)qword_140EFC410;
  }
  result = (__int64)CmFcpFindNextProviderWithDescriptors(v11);
  *v10 = result;
LABEL_23:
  if ( *v10 )
  {
    *(_DWORD *)(a3 + 56) |= 1u;
    return result;
  }
LABEL_25:
  *v4 = 0LL;
  v4[1] = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  return result;
}
