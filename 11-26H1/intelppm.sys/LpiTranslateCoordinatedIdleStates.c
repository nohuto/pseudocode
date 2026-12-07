/*
 * XREFs of LpiTranslateCoordinatedIdleStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     DecodeAcpiIdleState
 *     LpiEnumerateDependencies
 *     memset
 *     ValidateCoordinatedLpiDependenciesProcessor
 *     ValidateLpiState
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall LpiTranslateCoordinatedIdleStates(__int64 a1, unsigned int *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rdx
  unsigned int *v7; // r14
  int v8; // ebx
  unsigned int i; // edi
  __int64 v10; // r15
  unsigned int j; // esi
  _DWORD *v12; // r12
  char *v13; // rdi
  unsigned int v14; // r14d
  int v15; // r15d
  int v16; // ecx
  unsigned int k; // esi
  _DWORD *v18; // rax
  unsigned int v19; // r12d
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  _DWORD *v22; // rsi
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r15
  _DWORD *v28; // r14
  __int64 v29; // r10
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // r14
  bool v34; // zf
  _DWORD *v35; // rax
  __int64 v36; // r9
  USHORT v37; // r9
  __int64 m; // r12
  __int64 v39; // r14
  unsigned int n; // r13d
  _DWORD *v41; // rdx
  int v43; // [rsp+68h] [rbp-A0h]
  unsigned int v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *Pool2; // [rsp+80h] [rbp-88h]
  _DWORD *v48; // [rsp+88h] [rbp-80h]
  __int64 v49; // [rsp+90h] [rbp-78h]
  __int64 v50; // [rsp+98h] [rbp-70h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  __int64 v52; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v53; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int *v54; // [rsp+B8h] [rbp-50h]
  __int64 v55; // [rsp+C0h] [rbp-48h]
  _QWORD v56[18]; // [rsp+C8h] [rbp-40h] BYREF

  LODWORD(v45) = 0;
  v44 = 0;
  memset(v56, 0, 0x58uLL);
  v7 = (unsigned int *)qword_1400199E8;
  v53 = 0LL;
  if ( !qword_1400199E8 )
  {
    return (unsigned int)-1073741823;
  }
  for ( i = 0; i < *v7; ++i )
  {
    v10 = *(_QWORD *)&v7[10 * i + 6];
    if ( v10 )
    {
      for ( j = 0; j < *(_DWORD *)(v10 + 16); ++j )
      {
        LOBYTE(v6) = 1;
        v8 = ValidateLpiState(v10 + 80LL * j + 24, v6, *(const wchar_t **)&v7[10 * i + 4]);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *a2, (ULONG)1919119952);
  v12 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v13 = 0LL;
  v43 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  for ( k = 0; k < *a2; ++k )
  {
    v12[k] = v14;
    v18 = *(_DWORD **)&a2[10 * k + 6];
    v48 = v18;
    if ( v18 )
    {
      v14 += v18[4];
      v19 = 0;
      while ( v19 < v18[4] )
      {
        v8 = LpiEnumerateDependencies(a2, k, v19, (__int64)Pool2, 0LL, &v45, &v44, (unsigned int *)&v46, 0LL, 0LL, 0LL);
        if ( v8 < 0 )
        {
          goto LABEL_29;
        }
        ++v19;
        v16 = v44 + v43;
        v15 += v45;
        v18 = v48;
        v43 += v44;
      }
      v12 = Pool2;
    }
  }
  if ( !v14 )
  {
    v8 = -1073741637;
    goto LABEL_29;
  }
  v20 = (320 * v14) | 0x30;
  v21 = v20 + 16 * v15;
  v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v21 + 4 * v16, (ULONG)1919119952);
  if ( !v22 )
  {
    v8 = -1073741670;
LABEL_29:
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, (ULONG)1919119952);
    }
    return (unsigned int)v8;
  }
  v13 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 56LL * v14, (ULONG)1919119952);
  if ( !v13 )
  {
    v8 = -1073741670;
LABEL_28:
    ExFreePoolWithTag(v22, (ULONG)1919119952);
    goto LABEL_29;
  }
  v23 = (__int64)v22 + v20;
  v45 = v23;
  v49 = (__int64)v22 + v21;
  v24 = 0LL;
  *v22 = v14;
  while ( 1 )
  {
    v43 = v24;
    if ( (unsigned int)v24 >= *a2 )
    {
      break;
    }
    v25 = (unsigned int)v24;
    v26 = *(_QWORD *)&a2[10 * v24 + 6];
    v55 = (unsigned int)v24;
    v46 = v26;
    if ( v26 )
    {
      v27 = 0LL;
      while ( (unsigned int)v27 < *(_DWORD *)(v26 + 16) )
      {
        v51 = (unsigned int)(v27 + v12[v25]);
        v52 = 80 * v27;
        v28 = &v22[80 * v51];
        v48 = v28;
        v29 = (__int64)v22 + ((320 * v51) | 0x30);
        v30 = *(_DWORD *)(80 * v27 + v26 + 28);
        v50 = v29;
        v28[84] = 10 * v30;
        v31 = *(_DWORD *)(80 * v27 + v26 + 24);
        *(_WORD *)((char *)v28 + 353) = 257;
        v28[85] = 10 * v31;
        v32 = *(_DWORD *)(80 * v27 + v26 + 32) & 1;
        *((_QWORD *)v28 + 45) = v23;
        *((_BYTE *)v28 + 356) = v32;
        *(_OWORD *)(v28 + 78) = *(_OWORD *)(80 * v27 + v26 + 88);
        *((_QWORD *)v28 + 41) = *(_QWORD *)(v26 + 8);
        KeInitializeAffinityEx2(v29, 32LL);
        v54 = v28 + 87;
        v8 = LpiEnumerateDependencies(a2, v24, v27, (__int64)v12, (__int64)v22, v28 + 87, &v44, v28 + 86, v45, v49, v50);
        if ( v8 < 0 )
        {
          goto LABEL_28;
        }
        v33 = 56 * v51;
        v34 = (unsigned int)KeIsEqualAffinityEx(v50, (__int64)&unk_140019748) == 0;
        v35 = v48;
        if ( !v34 )
        {
          *((_BYTE *)v48 + 352) = 1;
        }
        v26 = v46;
        v36 = v52;
        v13[v33 + 48] = *((_BYTE *)v35 + 352);
        *(_QWORD *)&v13[v33 + 32] = *(_QWORD *)(v36 + v26 + 52);
        if ( *(_BYTE *)(v36 + v26 + 48) != 126 )
        {
          v8 = DecodeAcpiIdleState(
                 a1,
                 (__int64 *)(v36 + v26 + 48),
                 0xFFFFFFFF,
                 *(unsigned int *)(v36 + v26 + 36),
                 &v53,
                 0LL,
                 0LL,
                 (__int64)v56);
          if ( v8 < 0 )
          {
            goto LABEL_28;
          }
          v26 = v46;
          *(_QWORD *)&v13[v33] = v56[3];
          *(_QWORD *)&v13[v33 + 8] = v56[4];
          *(_DWORD *)&v13[v33 + 16] = v56[5];
          *(_QWORD *)&v13[v33 + 20] = *(_QWORD *)((char *)&v56[5] + 4);
          *(_DWORD *)&v13[v33 + 28] = HIDWORD(v56[6]);
          *(_QWORD *)&v13[v33 + 40] = v56[8];
          if ( byte_140019C32 )
          {
            if ( (unsigned int)v27 >= 3 )
            {
              LODWORD(v56[5]) = 3;
            }
            else
            {
              LODWORD(v56[5]) = v27 + 1;
            }
          }
        }
        if ( byte_140019C31 )
        {
          if ( !v13[v33 + 48] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = 17;
LABEL_55:
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)3,
                v37,
                (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids);
            }
LABEL_56:
            v8 = -1073741637;
            goto LABEL_28;
          }
          if ( *(_QWORD *)&v13[v33] || *(_QWORD *)&v13[v33 + 32] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = 18;
              goto LABEL_55;
            }
            goto LABEL_56;
          }
        }
        LODWORD(v24) = v43;
        v23 = 16LL * *v54 + v45;
        v45 = v23;
        v27 = (unsigned int)(v27 + 1);
        v49 += 4LL * v44;
        v25 = v55;
      }
    }
    v24 = (unsigned int)(v24 + 1);
  }
  for ( m = 0LL; (unsigned int)m < *v22; m = (unsigned int)(m + 1) )
  {
    v39 = 80 * m;
    for ( n = 0; n < v22[v39 + 87]; ++n )
    {
      v41 = (_DWORD *)(*(_QWORD *)&v22[v39 + 90] + 16LL * n);
      if ( *v41 != -1 )
      {
        v8 = ValidateCoordinatedLpiDependenciesProcessor((__int64)v22 + ((320 * m) | 0x30), (__int64)v41);
        if ( v8 < 0 )
        {
          goto LABEL_28;
        }
      }
    }
  }
  v8 = 0;
  *a3 = v22;
  *a4 = Pool2;
  *a5 = v13;
  return (unsigned int)v8;
}
