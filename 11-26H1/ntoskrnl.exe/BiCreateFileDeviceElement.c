/*
 * XREFs of BiCreateFileDeviceElement
 * Callers:
 *     BiCreatePartitionDevice
 * Callees:
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     wcschr
 *     wcscpy_s
 */

__int64 __fastcall BiCreateFileDeviceElement(const wchar_t *Src, _QWORD *a2, _DWORD *a3)
{
  wchar_t *v4; // rax
  const wchar_t *v5; // r15
  __int64 v6; // rbx
  char *Pool2; // rbp
  int v8; // edi
  size_t v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // ebx
  size_t v14; // r13
  char *v15; // rax
  char *v16; // rsi
  unsigned int v17; // ebx
  __int64 v18; // rdx

  if ( wcsnicmp(Src, L"\\Device\\HarddiskVolume", 0x16uLL) )
  {
    return (unsigned int)-1073741811;
  }
  v4 = wcschr(Src + 22, 0x5Cu);
  if ( (v5 = v4) == 0LL )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = v4 - Src;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2LL * (unsigned int)(v6 + 1), 'KDCB');
    if ( Pool2 )
    {
      v9 = 2LL * (unsigned int)v6;
      memmove(Pool2, Src, v9);
      v10 = -1LL;
      *(_WORD *)&Pool2[v9] = 0;
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)&Pool2[2 * v11] );
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v5[v12] );
      v13 = v12 + 23;
      v14 = (unsigned int)(2 * (v12 + 23 + v11) + 22);
      v15 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v14, 'KDCB');
      v16 = v15;
      if ( v15 )
      {
        v8 = 0;
        v17 = 2 * v13;
        memset_0(v15, 0, v14);
        v18 = -1LL;
        *((_DWORD *)v16 + 5) = v17;
        *(_DWORD *)v16 = 3;
        do
        {
          ++v18;
        }
        while ( v5[v18] );
        wcscpy_s((wchar_t *)v16 + 12, v18 + 1, v5);
        *(_DWORD *)&v16[v17] = 2;
        do
        {
          ++v10;
        }
        while ( *(_WORD *)&Pool2[2 * v10] );
        wcscpy_s((wchar_t *)&v16[v17 + 20], v10 + 1, (const wchar_t *)Pool2);
        *a2 = v16;
        *a3 = v14;
      }
      else
      {
        v8 = -1073741670;
      }
      ExFreePoolWithTag(Pool2, 'KDCB');
      if ( v8 < 0 && v16 )
      {
        ExFreePoolWithTag(v16, 'KDCB');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
