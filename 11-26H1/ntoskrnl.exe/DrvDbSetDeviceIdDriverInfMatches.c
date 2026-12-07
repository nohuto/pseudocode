/*
 * XREFs of DrvDbSetDeviceIdDriverInfMatches
 * Callers:
 *     DrvDbSetDeviceIdMappedProperty
 * Callees:
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegSetValue
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     wcschr
 *     wcsncmp
 */

__int64 __fastcall DrvDbSetDeviceIdDriverInfMatches(__int64 a1, void *a2, const wchar_t *a3)
{
  void *v4; // r14
  int v5; // ebx
  unsigned int v6; // r15d
  const wchar_t *v7; // rdi
  wchar_t *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  PVOID Pool2; // rdi
  ULONG v14; // r12d
  ULONG v15; // r13d
  int v16; // eax
  const wchar_t *v17; // r14
  __int64 v18; // rax
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  ULONG v24; // r14d
  __int64 v25; // rcx
  ULONG v26; // esi
  void *v27; // r12
  __int64 v28; // rcx
  int v29; // eax
  int v31; // [rsp+40h] [rbp-10h] BYREF
  int v32[3]; // [rsp+44h] [rbp-Ch] BYREF
  ULONG v33; // [rsp+90h] [rbp+40h] BYREF
  int v34; // [rsp+94h] [rbp+44h]
  void *v35; // [rsp+98h] [rbp+48h]
  size_t MaxCount; // [rsp+A8h] [rbp+58h] BYREF

  v35 = a2;
  v34 = HIDWORD(a1);
  v33 = 0;
  v4 = a2;
  LODWORD(MaxCount) = 0;
  v32[0] = 0;
  v31 = 0;
  v5 = PnpCtxRegQueryInfoKey(a1, a2, 0LL, 0LL, &v33, &MaxCount, 0LL);
  if ( v5 >= 0 )
  {
    v6 = MaxCount + 1;
    if ( a3 )
    {
      v7 = a3;
      if ( *a3 )
      {
        do
        {
          v8 = wcschr(v7, 0x5Cu);
          if ( v8 )
          {
            v9 = v8 - v7;
          }
          else
          {
            v9 = -1LL;
            do
            {
              ++v9;
            }
            while ( v7[v9] );
          }
          v10 = v9 + 1;
          if ( v10 > v6 )
          {
            v6 = v10;
          }
          v11 = -1LL;
          do
          {
            ++v11;
          }
          while ( v7[v11] );
          v7 += v11 + 1;
        }
        while ( *v7 );
        v4 = v35;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v6, 'BDDP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v14 = 0;
      v15 = v33;
      if ( v33 )
      {
        while ( 1 )
        {
          LODWORD(MaxCount) = v6;
          v16 = PnpCtxRegEnumValue(v12, v4, v14, Pool2, &MaxCount, v32, 0LL, 0LL);
          v5 = v16;
          if ( v16 < 0 )
          {
            break;
          }
          if ( v32[0] == 3 || !v32[0] )
          {
            v17 = a3;
            if ( *a3 )
            {
              do
              {
                if ( !wcsncmp(v17, (const wchar_t *)Pool2, (unsigned int)MaxCount) )
                {
                  v12 = v17[(unsigned int)MaxCount];
                  if ( (_WORD)v12 == 92 || !(_WORD)v12 )
                  {
                    break;
                  }
                }
                v18 = -1LL;
                do
                {
                  ++v18;
                }
                while ( v17[v18] );
                v17 += v18 + 1;
              }
              while ( *v17 );
              v15 = v33;
            }
            v19 = *v17 == 0;
            v4 = v35;
            if ( v19 )
            {
              v20 = PnpCtxRegDeleteValue(v12, v35, (const WCHAR *)Pool2);
              v5 = v20;
              if ( v20 == -1073741772 )
              {
                v5 = 0;
              }
              else if ( v20 < 0 )
              {
                goto LABEL_60;
              }
            }
          }
          if ( ++v14 >= v15 )
          {
            if ( v5 < 0 )
            {
              goto LABEL_60;
            }
            goto LABEL_37;
          }
        }
        if ( v16 != -2147483622 )
        {
          goto LABEL_60;
        }
        v5 = 0;
      }
LABEL_37:
      while ( *a3 )
      {
        v5 = DrvDbSplitDeviceIdDriverInfMatch(a3, (wchar_t *)Pool2, v6, (__int64)&v31);
        if ( v5 < 0 )
        {
          break;
        }
        v22 = (_BYTE)v31
            ? PnpCtxRegSetValue(v21, v4, (const WCHAR *)Pool2, 3u, &v31, 4u)
            : PnpCtxRegSetValue(v21, v4, (const WCHAR *)Pool2, 0, 0LL, 0);
        v5 = v22;
        if ( v22 < 0 )
        {
          break;
        }
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( a3[v23] );
        a3 += v23 + 1;
      }
    }
    else
    {
      v24 = v33;
      if ( !v33 )
      {
        return 0;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v6, 'BDDP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v26 = 0;
      if ( v24 )
      {
        v27 = v35;
        while ( 1 )
        {
          LODWORD(MaxCount) = v6;
          v5 = PnpCtxRegEnumValue(v25, v27, v26, Pool2, &MaxCount, 0LL, 0LL, 0LL);
          if ( v5 < 0 )
          {
            break;
          }
          v29 = PnpCtxRegDeleteValue(v28, v27, (const WCHAR *)Pool2);
          v5 = v29;
          if ( v29 == -1073741772 )
          {
            v5 = 0;
          }
          else if ( v29 < 0 )
          {
            goto LABEL_60;
          }
          if ( ++v26 >= v24 )
          {
            goto LABEL_60;
          }
        }
        if ( v5 == -2147483622 )
        {
          v5 = 0;
        }
      }
    }
LABEL_60:
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v5;
}
