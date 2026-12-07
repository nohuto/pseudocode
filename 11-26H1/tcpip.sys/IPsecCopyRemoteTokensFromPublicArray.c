/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rsi
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 v10; // rax
  __int64 i; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 j; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 )
  {
    v6 = 0;
    v7 = 0LL;
    do
    {
      v8 = v6 + 1;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24 * v7 + 4) != 1 )
      {
        v8 = v6;
      }
      v7 = (unsigned int)(v7 + 1);
      v6 = v8;
    }
    while ( (unsigned int)v7 < v2 );
    if ( (_DWORD)v8 )
    {
      v9 = (__int64 *)(a2 + 16);
      v10 = WfpPoolAllocNonPaged(24 * v8, 'kotI', (_QWORD *)(a2 + 16));
      v3 = v10;
      if ( v10 )
      {
        WfpReportErrorIPSec(v10, "IPsecCopyRemoteTokensFromPublicArray", 4600LL);
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v6;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v12 = 0LL;
          if ( (unsigned int)i >= *(_DWORD *)(a1 + 16) )
          {
            break;
          }
          v13 = *(_QWORD *)(a1 + 24);
          if ( *(_DWORD *)(v13 + 24 * i + 4) == 1 && !*(_DWORD *)(v13 + 24 * i + 8) )
          {
            v14 = *v9;
            v12 = 1LL;
            *(_OWORD *)v14 = *(_OWORD *)(v13 + 24 * i);
            *(_QWORD *)(v14 + 16) = *(_QWORD *)(v13 + 24 * i + 16);
            break;
          }
        }
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 16); j = (unsigned int)(j + 1) )
        {
          v16 = *(_QWORD *)(a1 + 24);
          v17 = 3 * j;
          if ( *(_DWORD *)(v16 + 24 * j + 4) == 1 && *(_DWORD *)(v16 + 24 * j + 8) == 1 )
          {
            v18 = *v9;
            v19 = 3 * v12;
            *(_OWORD *)(v18 + 8 * v19) = *(_OWORD *)(v16 + 8 * v17);
            *(_QWORD *)(v18 + 8 * v19 + 16) = *(_QWORD *)(v16 + 8 * v17 + 16);
            return v3;
          }
        }
      }
    }
  }
  return v3;
}
