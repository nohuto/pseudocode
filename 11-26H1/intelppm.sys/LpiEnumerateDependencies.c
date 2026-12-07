/*
 * XREFs of LpiEnumerateDependencies
 * Callers:
 *     LpiEnumerateDependencies
 *     LpiTranslateCoordinatedIdleStates
 * Callees:
 *     GetDevExtFromIndex
 *     LpiEnumerateDependencies
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall LpiEnumerateDependencies(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        unsigned int *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v12; // r12d
  __int64 v13; // rdi
  int v14; // r10d
  unsigned int v15; // ebx
  unsigned int v16; // r11d
  _DWORD *v17; // r15
  __int64 v18; // r13
  __int64 v19; // rdx
  unsigned int v20; // ecx
  int v21; // r10d
  __int64 DevExtFromIndex; // r14
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  const wchar_t *v27; // rax
  USHORT v28; // r9
  const wchar_t *v29; // rax
  USHORT v30; // r9
  __int64 result; // rax
  __int64 v32; // r13
  __int64 v33; // r14
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // r13
  unsigned int v37; // eax
  char v38[8]; // [rsp+38h] [rbp-71h]
  unsigned int v39; // [rsp+68h] [rbp-41h] BYREF
  int v40; // [rsp+6Ch] [rbp-3Dh]
  unsigned int v41; // [rsp+70h] [rbp-39h]
  unsigned int v42; // [rsp+74h] [rbp-35h] BYREF
  unsigned int v43; // [rsp+78h] [rbp-31h] BYREF
  __int64 v44; // [rsp+80h] [rbp-29h]
  __int64 v45; // [rsp+88h] [rbp-21h]
  __int64 v46; // [rsp+90h] [rbp-19h]
  __int64 v47; // [rsp+98h] [rbp-11h]

  v12 = 0;
  v13 = a9;
  v14 = 0;
  v15 = 0;
  v16 = a3;
  v43 = 0;
  v17 = a1;
  v42 = 0;
  v39 = 0;
  v18 = 0LL;
  v19 = 5LL * a2;
  LODWORD(v44) = 0;
  v45 = v19;
  v40 = 0;
  v41 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v18 >= v17[2 * v19 + 9] )
    {
      v32 = a11;
      v33 = 0LL;
      v34 = a2;
      while ( (unsigned int)v33 < *v17 )
      {
        if ( (_DWORD)v33 != v34 )
        {
          v35 = 5 * v33;
          v47 = 5 * v33;
          if ( v17[10 * v33 + 8] == v34 )
          {
            v25 = *(_QWORD *)&v17[10 * v33 + 6];
            v46 = v25;
            if ( v25 )
            {
              v24 = 0LL;
              v36 = 0LL;
              v39 = 0;
              if ( !*(_DWORD *)(v25 + 16) )
              {
                goto LABEL_53;
              }
              do
              {
                if ( *(_DWORD *)(v25 + 80 * v36 + 44) > v16 )
                {
                  if ( a11 )
                  {
                    KeOrAffinityEx2(a11, a5 + ((320LL * (unsigned int)(v36 + *(_DWORD *)(a4 + 4 * v33))) | 0x30), a11);
                    LODWORD(v24) = v39;
                    v25 = v46;
                    v16 = a3;
                  }
                  if ( a10 )
                  {
                    *(_BYTE *)(a10 + 4LL * (unsigned int)v24) = *(_BYTE *)(a4 + 4 * v33) + v36;
                    *(_BYTE *)(a10 + 4LL * v39 + 1) = 1;
                    *(_BYTE *)(a10 + 4LL * v39 + 2) = 1;
                    *(_BYTE *)(a10 + 4LL * v39 + 3) = 1;
                    LODWORD(v24) = v39;
                  }
                  v24 = (unsigned int)(v24 + 1);
                  v39 = v24;
                }
                v36 = (unsigned int)(v36 + 1);
              }
              while ( (unsigned int)v36 < *(_DWORD *)(v25 + 16) );
              v15 = v41;
              v13 = a9;
              v17 = a1;
              if ( !(_DWORD)v24 )
              {
                v35 = v47;
LABEL_53:
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  return 3221225473LL;
                }
                v27 = *(const wchar_t **)&v17[2 * v35 + 4];
                v28 = 15;
                goto LABEL_22;
              }
              v12 = v44 + 1;
              LODWORD(v44) = v44 + 1;
              if ( a9 )
              {
                *(_DWORD *)a9 = -1;
                v37 = v39;
                *(_QWORD *)(a9 + 8) = a10;
                *(_DWORD *)(a9 + 4) = v37;
                v13 = a9 + 16;
                LODWORD(v24) = v39;
                a9 += 16LL;
                a10 += 4LL * v39;
              }
              v32 = a11;
              if ( (unsigned int)v24 > v15 )
              {
                v15 = v24;
              }
              v14 = v24 + v40;
            }
            else
            {
              result = LpiEnumerateDependencies(
                         (_DWORD)v17,
                         v33,
                         v16,
                         a4,
                         a5,
                         (__int64)&v43,
                         (__int64)&v39,
                         (__int64)&v42,
                         v13,
                         a10,
                         v32);
              if ( (int)result < 0 )
              {
                return result;
              }
              if ( v42 > v15 )
              {
                v15 = v42;
              }
              v12 += v43;
              v13 += 16LL * v43;
              LODWORD(v44) = v12;
              v14 = v39 + v40;
              a9 = v13;
              a10 += 4LL * v39;
            }
            v34 = a2;
            v40 = v14;
            v41 = v15;
          }
        }
        v16 = a3;
        v33 = (unsigned int)(v33 + 1);
      }
      if ( v12 )
      {
        *a6 = v12;
        *a7 = v14;
        *a8 = v15;
        return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225473LL;
      }
      v30 = 16;
      v29 = *(const wchar_t **)&v17[2 * v45 + 4];
LABEL_25:
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v30,
        (GUID *)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids,
        v29);
      return 3221225473LL;
    }
    v20 = *(_DWORD *)(*(_QWORD *)&v17[2 * v19 + 10] + 4 * v18);
    if ( v20 == -1 )
    {
      goto LABEL_19;
    }
    DevExtFromIndex = GetDevExtFromIndex(v20);
    v23 = *(_QWORD *)(DevExtFromIndex + 544);
    v44 = v23;
    if ( !v23 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225473LL;
      }
      v29 = *(const wchar_t **)(DevExtFromIndex + 64);
      v30 = 13;
      goto LABEL_25;
    }
    if ( a11 )
    {
      KeAddProcessorAffinityEx(a11, *(unsigned int *)(DevExtFromIndex + 56));
      v23 = v44;
      v21 = v40;
      v16 = a3;
    }
    v24 = 0LL;
    v25 = 0LL;
    v39 = 0;
    if ( !*(_DWORD *)(v23 + 16) )
    {
      break;
    }
    do
    {
      if ( *(_DWORD *)(v23 + 80 * v25 + 44) > v16 )
      {
        if ( a10 )
        {
          *(_BYTE *)(a10 + 4 * v24) = v25;
          *(_BYTE *)(a10 + 4LL * v39 + 1) = 1;
          *(_BYTE *)(a10 + 4LL * v39 + 2) = 1;
          *(_BYTE *)(a10 + 4LL * v39 + 3) = 1;
          LODWORD(v24) = v39;
        }
        v24 = (unsigned int)(v24 + 1);
        v39 = v24;
      }
      v25 = (unsigned int)(v25 + 1);
    }
    while ( (unsigned int)v25 < *(_DWORD *)(v23 + 16) );
    if ( !(_DWORD)v24 )
    {
      break;
    }
    LODWORD(v44) = ++v12;
    if ( v13 )
    {
      v26 = *(_DWORD *)(DevExtFromIndex + 56);
      *(_QWORD *)(v13 + 8) = a10;
      a10 += 4 * v24;
      *(_DWORD *)v13 = v26;
      *(_DWORD *)(v13 + 4) = v24;
      v13 += 16LL;
      a9 = v13;
    }
    if ( (unsigned int)v24 > v15 )
    {
      v15 = v24;
    }
    v14 = v24 + v21;
    v19 = v45;
    v40 = v14;
    v41 = v15;
LABEL_19:
    v18 = (unsigned int)(v18 + 1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = *(const wchar_t **)(DevExtFromIndex + 64);
    v28 = 14;
LABEL_22:
    *(_DWORD *)v38 = v16;
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      v24,
      v25,
      v28,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids,
      v27,
      *(_QWORD *)v38);
  }
  return 3221225473LL;
}
