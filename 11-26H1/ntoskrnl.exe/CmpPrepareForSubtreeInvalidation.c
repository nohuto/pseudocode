/*
 * XREFs of CmpPrepareForSubtreeInvalidation
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpPrepareToInvalidateAllHigherLayerKcbsPostCallback
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpCleanUpKCBCacheTable
 *     CmpPrepareForSubtreeInvalidationWorker
 */

__int64 __fastcall CmpPrepareForSubtreeInvalidation(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 i; // rdx
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+24h] [rbp-44h]
  int v18; // [rsp+2Ch] [rbp-3Ch]
  __int64 v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-30h]
  int v21; // [rsp+3Ch] [rbp-2Ch]

  v3 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  v18 = 0;
  v21 = 0;
  v16 = 0;
  v19 = a3;
  v20 = a2;
  CmpCleanUpKCBCacheTable(v3);
  if ( *(_QWORD *)a1 == 1LL || (*(_DWORD *)(a1 + 184) & 0x40000) != 0 && *(_QWORD *)a1 == 2LL )
  {
    goto LABEL_20;
  }
  v5 = 0LL;
  if ( !*(_DWORD *)(v3 + 1656) )
  {
    goto LABEL_20;
  }
  do
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(v3 + 1648) + 24 * v5 + 16); ; i = v12 )
    {
      if ( !i )
      {
        v7 = 0;
        goto LABEL_10;
      }
      v11 = *(unsigned __int16 *)(a1 + 12);
      v12 = *(_QWORD *)(i + 8);
      if ( (unsigned __int16)v11 < *(_WORD *)(i - 4) )
      {
        v13 = i - 16;
        v14 = *(unsigned __int16 *)(i - 4);
        v15 = v13;
        do
        {
          v15 = *(_QWORD *)(v15 + 72);
          --v14;
        }
        while ( v14 != (_DWORD)v11 );
        if ( v15 == a1 )
        {
          v8 = CmpPrepareForSubtreeInvalidationWorker(v13, (__int64)&v16, v11);
          v7 = v8;
          if ( v8 )
          {
            break;
          }
        }
      }
    }
    if ( v8 == 1 )
    {
      break;
    }
LABEL_10:
    v9 = v5 - 1;
    if ( v7 != 2 )
    {
      v9 = v5;
    }
    v5 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)(v3 + 1656) );
  result = (unsigned int)v16;
  if ( v16 >= 0 )
  {
LABEL_20:
    if ( (_DWORD)v17 )
    {
      return 3221225761LL;
    }
    else
    {
      return HIDWORD(v17) != 0 ? 0xC000022D : 0;
    }
  }
  return result;
}
