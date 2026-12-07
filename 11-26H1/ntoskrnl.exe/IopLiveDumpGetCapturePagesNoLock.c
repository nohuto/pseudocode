/*
 * XREFs of IopLiveDumpGetCapturePagesNoLock
 * Callers:
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpGetNtMergePages
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpTraceEventGeneric
 */

void __fastcall IopLiveDumpGetCapturePagesNoLock(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        _QWORD *a6,
        char a7)
{
  _QWORD *v8; // r12
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  _QWORD *v18; // r9
  __int64 i; // rbx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // [rsp+20h] [rbp-88h]
  unsigned __int64 *v24; // [rsp+30h] [rbp-78h]
  _QWORD v25[3]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-58h] BYREF

  v8 = a6;
  v23 = a4;
  v24 = a1;
  *a5 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  v11 = -1LL;
  if ( v10 != -1LL )
  {
    v12 = 0;
    while ( v12 < a4 )
    {
      v13 = *a1;
      v14 = a1[1];
      v15 = v10 & -(__int64)(v10 < *a1);
      v16 = *a1 - 1;
      while ( 1 )
      {
        if ( v16 - v15 == -1LL )
        {
          goto LABEL_6;
        }
        v18 = (_QWORD *)(v14 + 8 * (v15 >> 6));
        for ( i = ~*v18 | ((1LL << v15) - 1); i == -1; i = ~*v18 )
        {
          if ( (unsigned __int64)++v18 > v14 + 8 * (v16 >> 6) )
          {
            goto LABEL_6;
          }
        }
        _BitScanForward64(&v20, ~i);
        v17 = ((__int64)((__int64)v18 - v14) >> 3 << 6) + v20;
        if ( v17 > v16 )
        {
LABEL_6:
          v17 = -1LL;
        }
        else if ( v17 != -1LL )
        {
          break;
        }
        if ( !v15 )
        {
          break;
        }
        v21 = v10 + 1;
        if ( v10 + 1 > v13 )
        {
          v21 = v13;
        }
        v16 = v21 - 1;
        v15 = 0LL;
      }
      v8 = a6;
      if ( v17 < v10 || v17 == -1LL )
      {
        goto LABEL_21;
      }
      v10 = v17 + 1;
      a4 = v23;
      *(_QWORD *)(a3 + 8LL * (*a5)++) = v17;
      v12 = *a5;
      a1 = v24;
    }
    v11 = *(_QWORD *)(a3 + 8LL * (v12 - 1)) + 1LL;
  }
LABEL_21:
  *(_QWORD *)(a2 + 48) = v11;
  if ( *a5 )
  {
    *v8 = (*(_QWORD *)(a2 + 56))++;
    v22 = *(_QWORD *)(a2 + 56);
    *(_DWORD *)(a2 + 40) = *a5;
    if ( a7 )
    {
      v26[2] = v22;
      v25[0] = L"ChunkIndex";
      v25[1] = L"PageCount";
      v25[2] = L"NACI";
      v26[0] = *v8;
      v26[1] = *a5;
      IopLiveDumpTraceEventGeneric(L"IopLiveDumpGetCapturePagesResult", 3u, (__int64)v25, (__int64)v26);
    }
  }
}
