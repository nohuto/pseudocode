/*
 * XREFs of EtwpValidateFilterDescriptors
 * Callers:
 *     EtwpValidateEnableNotification
 * Callees:
 *     EtwpAllocateFilter
 */

__int64 __fastcall EtwpValidateFilterDescriptors(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v5; // edi
  int v6; // r14d
  unsigned int i; // ebp
  unsigned __int64 v8; // r9
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rsi
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a1 + 116);
  if ( v2 > 0xD )
  {
    return 3221225485LL;
  }
  v5 = 16 * v2;
  if ( (unsigned int)(v5 + 120) > *(_DWORD *)(a1 + 4) )
  {
    return 3221225485LL;
  }
  v6 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 116); ++i )
  {
    v8 = *(_QWORD *)(a1 + 16LL * i + 120);
    if ( v8 < (unsigned int)(v5 + 120) )
    {
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(a1 + 80);
    if ( (v9 & 0x20) != 0 )
    {
      v13 = *(_DWORD *)(a1 + 16LL * i + 132);
      if ( v13 == -2147479552
        || v13 == -2147483136
        || v13 == -2147482624
        || v13 == -2147475456
        || v13 == -2147483392
        || v13 == 0x80000000
        || v13 == -2147483646 )
      {
        return 3221225485LL;
      }
    }
    v10 = *(_DWORD *)(a1 + 16LL * i + 132);
    if ( (v9 & 0x400) != 0 )
    {
      if ( ((v10 + 0x80000000) & 0xFFFFFEFD) == 0 && v10 != -2147483390 )
      {
        return 3221225485LL;
      }
    }
    else if ( v10 == -2147450880 )
    {
      return 3221225485LL;
    }
    v11 = *(unsigned int *)(a1 + 16LL * i + 128);
    if ( v11 + v8 < v8 || v11 + v8 > *(unsigned int *)(a1 + 4) )
    {
      return 3221225485LL;
    }
    result = EtwpAllocateFilter(v10, (unsigned int *)&v14, a2, (_QWORD *)(a1 + 40), v8 + a1, __SPAIR64__(v10, v11));
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 += v11;
  }
  return *(_DWORD *)(a1 + 4) != v6 + v5 + 120 ? 0xC000000D : 0;
}
