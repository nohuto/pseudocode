/*
 * XREFs of PiSwDeviceMakeCompatibleIds
 * Callers:
 *     PiSwPdoPnPDispatch
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PiSwDeviceMakeCompatibleIds(__int64 a1, _QWORD *a2)
{
  const wchar_t *v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  _OWORD *Pool2; // rax
  _OWORD *v8; // r12
  _WORD *v9; // rsi
  unsigned int v10; // r14d
  _OWORD *v11; // rdi
  __int64 v13; // rdi
  __int64 v14; // rbp

  v2 = *(const wchar_t **)(a1 + 32);
  v5 = 0LL;
  if ( v2 )
  {
    while ( *v2 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v2[v13] );
      if ( wcsicmp(v2, &PiSwGenericRawCompatibleId) && wcsicmp(v2, &PiSwGenericCompatibleId) )
      {
        v5 += 2 * v13 + 2;
      }
      v2 += v13 + 1;
    }
  }
  v6 = v5 + 30;
  if ( (*(_DWORD *)(a1 + 64) & 8) != 0 )
  {
    v6 = v5;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6 + 26, 'WpnP');
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = *(_WORD **)(a1 + 32);
    v10 = 0;
    v11 = Pool2;
    if ( v9 )
    {
      while ( *v9 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( v9[v14] );
        if ( wcsicmp(v9, &PiSwGenericRawCompatibleId) && wcsicmp(v9, &PiSwGenericCompatibleId) )
        {
          memmove(v11, v9, 2 * v14 + 2);
          v11 = (_OWORD *)((char *)v11 + 2 * v14 + 2);
        }
        v9 += v14 + 1;
      }
    }
    if ( (*(_DWORD *)(a1 + 64) & 8) == 0 )
    {
      *v11 = *(_OWORD *)&PiSwGenericRawCompatibleId;
      *(_OWORD *)((char *)v11 + 14) = *(_OWORD *)(&PiSwGenericRawCompatibleId + 7);
      v11 = (_OWORD *)((char *)v11 + 30);
    }
    *v11 = *(_OWORD *)&PiSwGenericCompatibleId;
    *((_QWORD *)v11 + 2) = 0x6300690072LL;
    *((_WORD *)v11 + 12) = 0;
  }
  else
  {
    v10 = -1073741670;
  }
  *a2 = v8;
  return v10;
}
