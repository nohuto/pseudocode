/*
 * XREFs of _CmMergeFilterLists
 * Callers:
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 * Callees:
 *     _PnpMultiSzAppend
 *     _PnpMultiSzFind
 *     _wcsicmp
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmMergeFilterLists(
        wchar_t *Str2,
        wchar_t *Str1,
        const wchar_t *a3,
        wchar_t *a4,
        unsigned int a5,
        _DWORD *a6)
{
  wchar_t *v6; // rbx
  int v7; // r12d
  unsigned int v8; // r13d
  wchar_t *v10; // rdi
  wchar_t *v12; // r14
  wchar_t *v13; // r12
  wchar_t *v14; // r15
  int v15; // eax
  wchar_t *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r15d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // r15d
  unsigned int v29; // [rsp+20h] [rbp-18h]
  wchar_t *v30[2]; // [rsp+28h] [rbp-10h] BYREF
  int v31; // [rsp+80h] [rbp+48h]
  wchar_t *v32; // [rsp+88h] [rbp+50h]
  unsigned int v34; // [rsp+98h] [rbp+60h] BYREF

  v32 = Str1;
  v6 = 0LL;
  v29 = 0;
  v7 = 0;
  v30[0] = 0LL;
  v31 = 0;
  v8 = 0;
  v10 = Str1;
  if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
  {
    *a6 = 0;
  }
  if ( a4 && a5 >= 2 )
  {
    v8 = a5;
    v6 = a4;
    v30[0] = a4;
    *a4 = 0;
  }
  while ( 1 )
  {
    v12 = 0LL;
    if ( v10 && *v10 )
    {
      v13 = 0LL;
      v14 = Str2;
      if ( *Str2 )
      {
        while ( 1 )
        {
          v12 = PnpMultiSzFind(v10, v14);
          if ( v12 )
          {
            break;
          }
          v15 = wcsicmp(v14, a3);
          v16 = v14;
          if ( v15 )
          {
            v16 = v13;
          }
          v17 = -1LL;
          v13 = v16;
          do
          {
            ++v17;
          }
          while ( v14[v17] );
          v14 += v17 + 1;
          if ( !*v14 )
          {
            if ( v16 )
            {
              v12 = v16;
            }
            break;
          }
        }
      }
      v7 = v31;
    }
    if ( *Str2 )
    {
      do
      {
        if ( v12 && !wcsicmp(Str2, v12) )
        {
          break;
        }
        if ( wcsicmp(Str2, a3) )
        {
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( Str2[v18] );
          v19 = 2 * v18;
          v7 += 2 * v18 + 2;
          if ( v6 )
          {
            v34 = v8;
            if ( PnpMultiSzAppend(v6, &v34, Str2, v30) )
            {
              v6 = v30[0];
            }
            else
            {
              v6 = 0LL;
              v30[0] = 0LL;
              v29 = -1073741789;
            }
            v8 += -2 - v19;
          }
        }
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( Str2[v20] );
        Str2 += v20 + 1;
      }
      while ( *Str2 );
      v10 = v32;
      v31 = v7;
      if ( *Str2 )
      {
        v21 = -1LL;
        do
        {
          ++v21;
        }
        while ( Str2[v21] );
        Str2 += v21 + 1;
      }
    }
    if ( v10 )
    {
      if ( *v10 )
      {
        do
        {
          if ( v12 && !wcsicmp(v10, v12) )
          {
            break;
          }
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( v10[v22] );
          v23 = 2 * v22;
          v7 += 2 * v22 + 2;
          if ( v6 )
          {
            v34 = v8;
            if ( PnpMultiSzAppend(v6, &v34, v10, v30) )
            {
              v6 = v30[0];
            }
            else
            {
              v6 = 0LL;
              v30[0] = 0LL;
              v29 = -1073741789;
            }
            v8 += -2 - v23;
          }
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( v10[v24] );
          v10 += v24 + 1;
        }
        while ( *v10 );
        v31 = v7;
        if ( *v10 )
        {
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v10[v25] );
          v10 += v25 + 1;
        }
      }
      v32 = v10;
    }
    if ( !v12 )
    {
      break;
    }
    if ( wcsicmp(v12, a3) )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v12[v26] );
      v27 = 2 * v26;
      v7 += 2 * v26 + 2;
      v31 = v7;
      if ( v6 )
      {
        v34 = v8;
        if ( PnpMultiSzAppend(v6, &v34, v12, v30) )
        {
          v6 = v30[0];
        }
        else
        {
          v6 = 0LL;
          v30[0] = 0LL;
          v29 = -1073741789;
        }
        v8 += -2 - v27;
      }
    }
  }
  if ( !v7 )
  {
    return 3221226021LL;
  }
  *a6 = v7 + 2;
  if ( v6 && a5 >= v7 + 2 )
  {
    return v29;
  }
  else
  {
    return 3221225507LL;
  }
}
