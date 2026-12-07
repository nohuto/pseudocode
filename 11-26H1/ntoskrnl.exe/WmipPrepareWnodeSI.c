/*
 * XREFs of WmipPrepareWnodeSI
 * Callers:
 *     WmipQuerySetExecuteSI
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     _wcsnicmp
 *     _wtoi
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memmove
 *     RtlStringCbPrintfW
 *     WmipCountedToSz
 *     WmipIsNumber
 *     WmipReferenceEntry
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipPrepareWnodeSI(__int64 a1, __int64 a2, unsigned int *a3, void **a4, _BYTE *a5, _BYTE *a6)
{
  _BYTE *v6; // r12
  __int64 v10; // rdi
  int v11; // ebx
  wchar_t *v12; // r13
  unsigned int v13; // eax
  _QWORD *v14; // rbp
  unsigned int v15; // r15d
  _QWORD *v16; // rsi
  char v17; // al
  ULONG_PTR v18; // rdi
  int v19; // eax
  _DWORD *v20; // r12
  size_t v21; // rbp
  const wchar_t *v22; // rdx
  unsigned __int64 v23; // rax
  unsigned int v25; // r13d
  _QWORD *v26; // r12
  __int64 v27; // rax
  unsigned int v28; // r12d
  wchar_t *v29; // r13
  unsigned int v30; // ebp
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int i; // ebp
  unsigned int k; // edi
  _QWORD *Pool2; // rax
  _QWORD *v37; // rbp
  __int64 v38; // r12
  unsigned int j; // ebx
  char v40; // [rsp+30h] [rbp-B8h]
  unsigned int v41; // [rsp+40h] [rbp-A8h]
  _QWORD *v42; // [rsp+48h] [rbp-A0h]
  __int64 v43; // [rsp+50h] [rbp-98h]
  wchar_t *v44; // [rsp+58h] [rbp-90h]
  _QWORD *P; // [rsp+68h] [rbp-80h]
  wchar_t pszDest[8]; // [rsp+80h] [rbp-68h] BYREF

  v6 = a5;
  *a5 = 1;
  v10 = *(_QWORD *)(a1 + 56);
  if ( v10 && *(_DWORD *)(v10 + 36) )
  {
    v11 = 0;
    *(_OWORD *)(a2 + 24) = *(_OWORD *)(v10 + 72);
    if ( (*(_DWORD *)(v10 + 16) & 1) != 0 )
    {
      *a6 = 1;
    }
    else
    {
      *a6 = 0;
      v44 = WmipCountedToSz((unsigned __int16 *)(a2 + *(unsigned int *)(a2 + 48)));
      v12 = v44;
      if ( v44 )
      {
        v13 = *a3;
        v14 = *a4;
        v15 = 0;
        v42 = *a4;
        v41 = v13;
        v16 = *a4;
        KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
        if ( *(_DWORD *)(v10 + 36) )
        {
          v17 = 0;
          v43 = v10 + 56;
          v40 = 0;
          v18 = *(_QWORD *)(v10 + 56);
          if ( v18 != v43 )
          {
            while ( 1 )
            {
              if ( v17 )
              {
                goto LABEL_18;
              }
              v19 = *(_DWORD *)(v18 + 16);
              if ( (v19 & 0x89000) != 0 )
              {
                goto LABEL_16;
              }
              if ( (v19 & 1) != 0 )
              {
                v20 = *(_DWORD **)(v18 + 88);
                v21 = -1LL;
                v22 = (const wchar_t *)(v20 + 1);
                do
                {
                  ++v21;
                }
                while ( v22[v21] );
                v23 = -1LL;
                do
                {
                  ++v23;
                }
                while ( v12[v23] );
                if ( v23 > v21 )
                {
                  v28 = *v20;
                  if ( !wcsnicmp(v12, v22, v21) )
                  {
                    v29 = &v12[v21];
                    v30 = wtoi(v29);
                    if ( WmipIsNumber(v29, v31, v32, v33) )
                    {
                      if ( v30 >= v28 && v30 < 0xF423F && v30 < v28 + *(_DWORD *)(v18 + 72) )
                      {
                        RtlStringCbPrintfW(pszDest, 0xEuLL, L"%d", v30);
                        if ( !wcsicmp(pszDest, v29) )
                        {
                          *(_DWORD *)(a2 + 44) |= 0x80u;
                          i = v30 - v28;
LABEL_33:
                          v6 = a5;
                          *(_DWORD *)(a2 + 4) = *(_DWORD *)(v18 + 80);
                          v17 = 1;
                          *(_DWORD *)(a2 + 52) = i;
                          v40 = 1;
                          *a5 = 0;
                          goto LABEL_17;
                        }
                      }
                    }
                  }
                }
                goto LABEL_15;
              }
              if ( (v19 & 2) != 0 )
              {
                v38 = *(_QWORD *)(v18 + 88);
                for ( i = 0; i < *(_DWORD *)(v18 + 72); ++i )
                {
                  if ( !wcsicmp(*(const wchar_t **)(v38 + 8LL * i), v12) )
                  {
                    *(_DWORD *)(a2 + 44) |= 0x80u;
                    goto LABEL_33;
                  }
                }
                goto LABEL_15;
              }
              WmipReferenceEntry(v18);
              v25 = v41;
              v11 = 0;
              v26 = v16;
              if ( v15 == v41 )
              {
                break;
              }
LABEL_24:
              v27 = v15++;
              v26[v27] = v18;
LABEL_15:
              v6 = a5;
LABEL_16:
              v17 = v40;
LABEL_17:
              v18 = *(_QWORD *)v18;
              v12 = v44;
              v14 = v42;
              if ( v18 == v43 )
              {
                goto LABEL_18;
              }
            }
            P = v16;
            if ( 2 * (unsigned __int64)v41 <= 0xFFFFFFFF )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v41, 'pimW');
              v37 = Pool2;
              if ( Pool2 )
              {
                memmove(Pool2, v16, 8LL * v41);
                v26 = v37;
                v41 *= 2;
                v16 = v37;
                v14 = v42;
                goto LABEL_43;
              }
              v14 = v42;
              v25 = v41;
            }
            for ( j = 0; j < v25; ++j )
            {
              WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v16[j]);
            }
            WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v18);
            v26 = v16;
            v16 = 0LL;
            v11 = -1073741670;
LABEL_43:
            if ( P != v14 )
            {
              ExFreePoolWithTag(P, 0);
            }
            if ( v11 < 0 )
            {
              v6 = a5;
              v17 = 1;
              v40 = 1;
              goto LABEL_17;
            }
            goto LABEL_24;
          }
        }
        else
        {
          v11 = -1073741055;
        }
LABEL_18:
        ExFreePoolWithTag(v12, 0);
        KeReleaseMutex(&WmipSMMutex, 0);
      }
      else
      {
        v16 = 0LL;
        v14 = 0LL;
        v15 = 0;
        v11 = -1073741670;
      }
      if ( *v6 )
      {
        *a3 = v15;
        *a4 = v16;
      }
      else if ( v16 )
      {
        for ( k = 0; k < v15; ++k )
        {
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v16[k]);
        }
        if ( v16 != v14 )
        {
          ExFreePoolWithTag(v16, 0);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741055;
  }
  return (unsigned int)v11;
}
