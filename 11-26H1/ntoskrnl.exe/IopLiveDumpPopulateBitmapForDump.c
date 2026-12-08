/*
 * XREFs of IopLiveDumpPopulateBitmapForDump
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpRemoveSystemCacheFromDump
 *     IopLiveDumpTracePopulateBitmapForDumpDuration
 *     RtlSetBitsEx
 */

char __fastcall IopLiveDumpPopulateBitmapForDump(__int64 a1, __int64 a2)
{
  _RTL_BITMAP_EX *v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 *v5; // r14
  unsigned __int64 v6; // rax
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 *v10; // r9
  __int64 i; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rsi
  _QWORD *v20; // r8
  __int64 j; // r9
  unsigned __int64 v22; // r9
  __int64 v23; // r11
  __int64 v24; // rcx
  unsigned __int64 k; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r12
  __int64 v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 *v31; // r15
  unsigned __int64 v32; // r13
  unsigned __int64 *v33; // r9
  __int64 m; // r8
  unsigned __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int64 v37; // rbp
  unsigned __int64 n; // rax
  unsigned __int64 *v39; // rax
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rax
  _RTL_BITMAP_EX v46; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp+10h]
  __int64 MillisecondCounter; // [rsp+90h] [rbp+18h]
  __int64 v49; // [rsp+98h] [rbp+20h] BYREF

  v49 = 0LL;
  v46 = 0LL;
  MillisecondCounter = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  v3 = (_RTL_BITMAP_EX *)(a1 + 544);
  v47 = *(_QWORD *)(a1 + 544);
  IopLiveDumpRemoveSystemCacheFromDump(a1, a2, &v49);
  v4 = a1 + 656;
  v5 = (unsigned __int64 *)(a1 + 600);
  while ( v5 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      v7 = (__int64 *)v5[1];
      v8 = v6 - 1;
      v9 = v7;
      v10 = &v7[(v6 - 1) >> 6];
      for ( i = *v7; ; i = *v9 )
      {
        v12 = ~i;
        if ( v12 != -1 )
        {
          break;
        }
        if ( ++v9 > v10 )
        {
          goto LABEL_57;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v12, ~v12);
      v13 = ((v9 - v7) << 6) + (unsigned int)v12;
      if ( v13 <= v8 && v13 != -1LL )
      {
        v14 = v47;
        do
        {
          v15 = *v5;
          v16 = 0LL;
          if ( *v5 > v13 )
          {
            v18 = v5[1];
            v17 = *v5;
            v19 = v18 + 8 * ((v15 - 1) >> 6);
            v20 = (_QWORD *)(v18 + 8 * (v13 >> 6));
            for ( j = *v20 | ((1LL << v13) - 1); ; j = *v20 )
            {
              v22 = ~j;
              if ( v22 )
              {
                break;
              }
              if ( (unsigned __int64)++v20 > v19 )
              {
                goto LABEL_29;
              }
            }
            _BitScanForward64((unsigned __int64 *)&v23, v22);
            v24 = (__int64)((__int64)v20 - v18) >> 3 << 6;
            if ( v24 + (unsigned __int64)(unsigned int)v23 <= v15 )
            {
              v17 = v24 + (unsigned int)v23;
              for ( k = ~(v22 | ((1LL << v23) - 1)); !k; k = *v26 )
              {
                v26 = v20 + 1;
                if ( (unsigned __int64)(v20 + 1) > v19 )
                {
                  LODWORD(k) = 64;
                  goto LABEL_26;
                }
                ++v20;
              }
              _BitScanForward64(&k, k);
LABEL_26:
              v27 = *v5;
              v28 = (__int64)((__int64)v20 - v18) >> 3 << 6;
              if ( v28 + (unsigned __int64)(unsigned int)k <= v15 )
              {
                v27 = v28 + (unsigned int)k;
              }
              v16 = v27 - v17;
            }
LABEL_29:
            v14 = v47;
            v3 = (_RTL_BITMAP_EX *)(a1 + 544);
          }
          else
          {
            v17 = v13;
          }
          v29 = v14 - v13;
          v30 = v17 - v13;
          if ( !v16 )
          {
            v17 = v47;
            v30 = v29;
          }
          if ( (*(_DWORD *)(a1 + 80) & 1) != 0 )
          {
            RtlSetBitsEx(v3, v13, v30);
          }
          else
          {
            v31 = *(unsigned __int64 **)(a1 + 552);
            v46.SizeOfBitMap = v17;
            v46.Buffer = v31;
            v32 = (unsigned __int64)&v31[(v17 - 1) >> 6];
            do
            {
              if ( v17 <= v13 )
              {
                break;
              }
              v33 = &v31[v13 >> 6];
              for ( m = *v33 | ((1LL << (v13 & 0x3F)) - 1); ; m = *v33 )
              {
                v35 = ~m;
                if ( v35 )
                {
                  break;
                }
                if ( (unsigned __int64)++v33 > v32 )
                {
                  goto LABEL_56;
                }
              }
              _BitScanForward64((unsigned __int64 *)&v36, v35);
              v37 = (unsigned int)v36 + ((v33 - v31) << 6);
              if ( v37 > v17 )
              {
                break;
              }
              for ( n = ~(v35 | ((1LL << v36) - 1)); !n; n = *v39 )
              {
                v39 = v33 + 1;
                if ( (unsigned __int64)(v33 + 1) > v32 )
                {
                  LODWORD(n) = 64;
                  goto LABEL_47;
                }
                ++v33;
              }
              _BitScanForward64(&n, n);
LABEL_47:
              v40 = ((v33 - v31) << 6) + (unsigned int)n;
              if ( v40 > v17 )
              {
                v40 = v17;
              }
              v41 = v40 - v37;
              if ( !v41 )
              {
                break;
              }
              v42 = *(_QWORD *)(a1 + 688);
              if ( v41 > v42 )
              {
                *(_DWORD *)(a1 + 80) |= 2u;
                v41 = v42;
              }
              if ( v41 )
              {
                RtlSetBitsEx(&v46, v37, v41);
                *(_QWORD *)(a1 + 688) -= v41;
              }
              v43 = *(_DWORD *)(a1 + 80);
              if ( (v43 & 2) != 0 )
              {
                return v43;
              }
              v13 = v41 + v37;
            }
            while ( v41 + v37 < v17 );
          }
LABEL_56:
          v14 = v47;
          v13 = v17 + v16;
          v3 = (_RTL_BITMAP_EX *)(a1 + 544);
        }
        while ( v17 + v16 < v47 );
      }
LABEL_57:
      v4 = a1 + 656;
    }
    if ( v5 == (unsigned __int64 *)(a1 + 600) && (*(_DWORD *)(a1 + 40) & 4) != 0 )
    {
      v5 = (unsigned __int64 *)v4;
    }
    else
    {
      v5 = 0LL;
    }
  }
  v43 = *(_DWORD *)(a1 + 80);
  if ( (v43 & 0x80u) != 0 )
  {
    v44 = IopLiveDumpGetMillisecondCounter(0);
    LOBYTE(v43) = IopLiveDumpTracePopulateBitmapForDumpDuration(a1, v44 - MillisecondCounter, v49);
  }
  return v43;
}
