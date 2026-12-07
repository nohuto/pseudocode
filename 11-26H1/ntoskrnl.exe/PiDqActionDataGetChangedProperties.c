/*
 * XREFs of PiDqActionDataGetChangedProperties
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     PiDqGrowPropertyArray
 *     PiDqOpenUserObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetChangedProperties(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        _WORD *a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        const void **a9,
        unsigned int *a10)
{
  char v11; // bl
  __int64 v12; // rdi
  int v13; // r14d
  unsigned int v14; // r13d
  unsigned int i; // r8d
  __int64 v16; // rsi
  __int64 v17; // r12
  int v18; // ecx
  unsigned int v19; // edi
  HANDLE v20; // rbx
  unsigned int *v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // r9d
  unsigned int v24; // r10d
  unsigned int j; // r8d
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  wchar_t *v30; // rdi
  const wchar_t *v31; // rcx
  const wchar_t *v32; // rbx
  __int64 v33; // rax
  __int128 v34; // xmm1
  char *v35; // rax
  __int64 v36; // rcx
  __int128 v37; // xmm0
  int v38; // ecx
  char *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ecx
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  PVOID v44; // [rsp+50h] [rbp-39h] BYREF
  __int128 v45; // [rsp+58h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-21h]
  PVOID v47[2]; // [rsp+78h] [rbp-11h]
  unsigned int v52; // [rsp+110h] [rbp+87h]

  Handle = 0LL;
  v11 = a4;
  v44 = 0LL;
  *a10 = 0;
  v12 = a3;
  v13 = 0;
  v14 = 0;
  v45 = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v47 = 0LL;
  PiPnpRtlBeginOperation((__int64 **)&v44);
  for ( i = 0; ; i = v52 + 1 )
  {
    v52 = i;
    if ( i >= *(_DWORD *)(a8 + 76) )
    {
      break;
    }
    v16 = 32LL * i;
    v17 = v16 + a8;
    if ( a6 )
    {
      for ( j = 0; j < a7; ++j )
      {
        v27 = 32LL * j;
        if ( *(_DWORD *)(a8 + v16 + 96) == *(_DWORD *)(v27 + a6 + 16) )
        {
          v28 = *(_QWORD *)(v17 + 80) - *(_QWORD *)(v27 + a6);
          if ( !v28 )
          {
            v28 = *(_QWORD *)(v17 + 88) - *(_QWORD *)(v27 + a6 + 8);
          }
          if ( !v28
            && *(_DWORD *)(a8 + v16 + 100) == *(_DWORD *)(v27 + a6 + 20)
            && (!*(_QWORD *)(a8 + v16 + 104) || v11) )
          {
            goto LABEL_4;
          }
        }
      }
    }
    else
    {
LABEL_4:
      v18 = *(_DWORD *)(a8 + v16 + 100);
      if ( !v18 )
      {
        v19 = a2;
        v20 = 0LL;
        goto LABEL_6;
      }
      if ( v18 != 1 )
      {
        v13 = -1073741811;
        break;
      }
      if ( Handle || (Handle = 0LL, v13 = PiDqOpenUserObjectRegKey(v12, a2, 1u, 0, a1, &Handle), v13 != -1073741772) )
      {
        v20 = Handle;
        if ( Handle != (HANDLE)-1LL )
        {
          v19 = 0;
LABEL_6:
          if ( v13 < 0 )
          {
            break;
          }
          if ( a4 )
          {
            v13 = PiDqPnPGetObjectPropertyInBestLocale(
                    a3,
                    v19,
                    v20,
                    v17 + 80,
                    *(_DWORD *)(a8 + v16 + 100),
                    a5,
                    (__int64)&v45);
            if ( v13 >= 0 )
            {
              v29 = (unsigned __int64)a5;
              v30 = (wchar_t *)P[1];
              while ( 1 )
              {
                v31 = *(const wchar_t **)(a8 + v16 + 104);
                v32 = (const wchar_t *)(v29 & -(__int64)(*(_WORD *)v29 != 0));
                if ( v31 == v32 || v31 && v32 && !wcsicmp(v31, (const wchar_t *)(v29 & -(__int64)(*(_WORD *)v29 != 0))) )
                {
                  break;
                }
                if ( v30 == v32 || v30 && (!v32 || !wcsicmp(v30, v32)) || !v32 )
                {
LABEL_53:
                  if ( v30 )
                  {
                    ExFreePoolWithTag(v30, 'XpnP');
                  }
                  if ( v47[1] )
                  {
                    ExFreePoolWithTag(v47[1], 'XpnP');
                  }
                  goto LABEL_57;
                }
                v33 = -1LL;
                do
                {
                  ++v33;
                }
                while ( v32[v33] );
                v29 = (unsigned __int64)&v32[v33 + 1];
              }
              v23 = 0;
              v24 = *a10;
              while ( v23 < v24 )
              {
                v39 = (char *)*a9;
                v40 = 48LL * v23;
                if ( LODWORD(P[0]) == *(_DWORD *)((char *)*a9 + v40 + 16) )
                {
                  v41 = v45 - *(_QWORD *)&v39[v40];
                  if ( (_QWORD)v45 == *(_QWORD *)&v39[v40] )
                  {
                    v41 = *((_QWORD *)&v45 + 1) - *(_QWORD *)&v39[v40 + 8];
                  }
                  if ( !v41 && HIDWORD(P[0]) == *(_DWORD *)&v39[v40 + 20] )
                  {
                    goto LABEL_53;
                  }
                }
                ++v23;
              }
              if ( v14 > v24 )
              {
                goto LABEL_58;
              }
              if ( a7 )
              {
                v14 = a7;
              }
              else
              {
                v42 = 5;
                if ( *(_DWORD *)(a8 + 76) > 5u )
                {
                  v42 = *(_DWORD *)(a8 + 76);
                }
                v14 += v42;
              }
              v13 = PiDqGrowPropertyArray(a9, v24, v14);
              if ( v13 >= 0 )
              {
LABEL_58:
                v34 = *(_OWORD *)P;
                v35 = (char *)*a9;
                v36 = 6LL * *a10;
                *(_OWORD *)&v35[8 * v36] = v45;
                v37 = *(_OWORD *)v47;
                *(_OWORD *)&v35[8 * v36 + 16] = v34;
                *(_OWORD *)&v35[8 * v36 + 32] = v37;
                ++*a10;
LABEL_57:
                v12 = a3;
                goto LABEL_15;
              }
              if ( v30 )
              {
                ExFreePoolWithTag(v30, 'XpnP');
              }
              if ( v47[1] )
              {
                ExFreePoolWithTag(v47[1], 'XpnP');
              }
            }
            break;
          }
          v21 = a10;
          if ( v14 <= *a10 )
          {
            if ( a7 )
            {
              v14 = a7;
            }
            else
            {
              v38 = 5;
              if ( *(_DWORD *)(a8 + 76) > 5u )
              {
                v38 = *(_DWORD *)(a8 + 76);
              }
              v14 += v38;
            }
            v13 = PiDqGrowPropertyArray(a9, *a10, v14);
            if ( v13 < 0 )
            {
              break;
            }
            v21 = a10;
          }
          v22 = v19;
          v12 = a3;
          v13 = PiDqPnPGetObjectProperty(
                  a3,
                  v22,
                  v20,
                  v17 + 80,
                  *(_DWORD *)(a8 + v16 + 100),
                  *(_WORD **)(a8 + v16 + 104),
                  (PVOID *)*a9 + 6 * *v21);
          if ( v13 < 0 )
          {
            break;
          }
          ++*a10;
        }
LABEL_15:
        v11 = a4;
        continue;
      }
      Handle = (HANDLE)-1LL;
      v13 = 0;
    }
  }
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    ZwClose(Handle);
  }
  if ( v44 )
  {
    PiPnpRtlEndOperation((char *)v44);
  }
  return (unsigned int)v13;
}
