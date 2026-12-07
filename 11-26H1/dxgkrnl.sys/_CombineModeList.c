/*
 * XREFs of _CombineModeList
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _UpgradeDispModeFlags
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall CombineModeList(unsigned int *a1, void **a2, unsigned int a3, __int64 a4, char a5)
{
  __int64 v5; // r10
  unsigned int v6; // r13d
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  __int64 v11; // rdx
  unsigned int v12; // ebp
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  unsigned int *v15; // rbp
  int v16; // eax
  char v17; // r11
  unsigned int v18; // ebx
  __int64 v19; // rdi
  SIZE_T v20; // rax
  PVOID v21; // rdi
  unsigned int v23; // ebx
  unsigned int v24; // edi
  __int64 i; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r13d
  __int64 v30; // r15
  unsigned int v31; // ecx
  __int64 v32; // rcx
  char *v33; // rax
  unsigned int v34; // r9d
  __int64 j; // r8
  __int64 v36; // rcx
  char *v37; // rax
  unsigned int v38; // [rsp+50h] [rbp-48h]
  int v39; // [rsp+54h] [rbp-44h]
  unsigned int v40; // [rsp+58h] [rbp-40h]

  v5 = a4;
  v6 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  v9 = *a1;
  v10 = -1;
  v11 = 0xFFFFFFFFLL;
  v12 = 0;
  v39 = -1;
  v38 = -1;
  v40 = *a1;
  if ( a5 )
  {
    v23 = 0;
    v24 = 0;
    for ( i = 0LL; (unsigned int)i < v6; v24 = v28 )
    {
      v26 = 44LL * (unsigned int)i;
      v27 = *(_DWORD *)(v5 + v26);
      if ( v27 <= v23 )
      {
        v27 = v23;
      }
      v23 = v27;
      v28 = *(_DWORD *)(v5 + v26 + 4);
      if ( v28 <= v24 )
      {
        v28 = v24;
      }
      i = (unsigned int)(i + 1);
    }
    v13 = 0;
    if ( v9 )
    {
      v29 = -1;
      do
      {
        v30 = (__int64)*a2 + 44 * v12;
        if ( v10 == -1 || *(_DWORD *)v30 > v10 )
        {
          v39 = *(_DWORD *)v30;
        }
        if ( v29 == -1 || (v31 = *(_DWORD *)(v30 + 4), v31 > v29) )
        {
          v29 = *(_DWORD *)(v30 + 4);
          v31 = v29;
        }
        if ( (*(_DWORD *)(v30 + 40) & 0x40) != 0 || v31 <= v24 && *(_DWORD *)v30 <= v23 )
        {
          if ( v12 != v13 )
          {
            if ( v12 <= v13 )
            {
              WdLogSingleEntry0(1LL, i);
              WdLogGlobalForLineNumber = 2803;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i > j", 2803LL, 0LL, 0LL, 0LL, 0LL);
            }
            v32 = 44LL * v13;
            v33 = (char *)*a2;
            *(_OWORD *)&v33[v32] = *(_OWORD *)v30;
            *(_OWORD *)&v33[v32 + 16] = *(_OWORD *)(v30 + 16);
            *(_OWORD *)&v33[v32 + 28] = *(_OWORD *)(v30 + 28);
          }
          ++v13;
        }
        v10 = v39;
        ++v12;
      }
      while ( v12 < *a1 );
      v5 = a4;
      v9 = v40;
      v38 = v29;
      v6 = a3;
    }
    v11 = v38;
    *a1 = v13;
  }
  else
  {
    v13 = *a1;
  }
  v14 = 0;
  if ( v6 )
  {
    do
    {
      v15 = (unsigned int *)(v5 + 44LL * v14);
      if ( (v15[10] & 0x40) != 0 || *v15 <= v10 && v15[1] <= (unsigned int)v11 )
      {
        v17 = 0;
        v18 = 0;
        if ( *a1 )
        {
          do
          {
            v19 = (__int64)*a2 + 44 * v18;
            if ( *v15 == *(_DWORD *)v19
              && *(_QWORD *)(v15 + 1) == *(_QWORD *)(v19 + 4)
              && v15[3] == *(_DWORD *)(v19 + 12)
              && v15[7] == *(_DWORD *)(v19 + 28)
              && v15[8] == *(_DWORD *)(v19 + 32)
              && v15[6] == *(_DWORD *)(v19 + 24)
              && ((v15[10] & 0x10) != 0) == ((*(_DWORD *)(v19 + 40) & 0x10) != 0) )
            {
              if ( v15[4] != *(_DWORD *)(v19 + 16) || v15[5] != *(_DWORD *)(v19 + 20) )
              {
                WdLogSingleEntry4(7LL, *v15, v15[1], (int)v15[2], v15[3]);
                WdLogGlobalForLineNumber = 2855;
                WdLogSingleEntry4(7LL, v15[4], v15[5], *(unsigned int *)(v19 + 16), *(unsigned int *)(v19 + 20));
                WdLogGlobalForLineNumber = 2861;
              }
              UpgradeDispModeFlags(v19, (__int64)v15);
              v17 = 1;
            }
            ++v18;
          }
          while ( v18 < *a1 );
          v5 = a4;
        }
        v16 = v15[10] & 0x1FF;
        if ( !v17 )
        {
          ++v13;
          v16 |= 0x200u;
        }
      }
      else
      {
        v16 = v15[10] & 0x1FF;
      }
      v11 = v38;
      ++v14;
      v10 = v39;
      v15[10] = v16;
    }
    while ( v14 < v6 );
    v9 = v40;
  }
  if ( v13 > v9 )
  {
    v20 = 44LL * v13;
    if ( !is_mul_ok(v13, 0x2CuLL) )
    {
      v20 = -1LL;
    }
    v21 = operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v21 )
    {
      WdLogSingleEntry1(6LL, v13);
      WdLogGlobalForLineNumber = 2903;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for the combined mode list for %I64d of D3DKMT_DISPLAYMODE.",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v11 = (__int64)*a2;
    if ( *a2 )
    {
      memmove(v21, (const void *)v11, 44LL * *a1);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*a2);
    }
    v5 = a4;
    *a2 = v21;
  }
  v34 = *a1;
  if ( *a1 < v13 )
  {
    for ( j = 0LL; (unsigned int)j < v6; j = (unsigned int)(j + 1) )
    {
      v36 = 44LL * (unsigned int)j;
      if ( *(_DWORD *)(v36 + v5 + 40) >= 0x200u )
      {
        *(_DWORD *)(v36 + v5 + 40) &= 0x1FFu;
        v11 = 44LL * v34;
        v37 = (char *)*a2;
        ++v34;
        *(_OWORD *)&v37[v11] = *(_OWORD *)(v36 + v5);
        *(_OWORD *)&v37[v11 + 16] = *(_OWORD *)(v36 + v5 + 16);
        *(_OWORD *)&v37[v11 + 28] = *(_OWORD *)(v36 + v5 + 28);
      }
    }
    if ( v13 != v34 )
    {
      WdLogSingleEntry0(1LL, v11, j);
      WdLogGlobalForLineNumber = 2942;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TotalModes == j", 2942LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  *a1 = v13;
  return 0LL;
}
