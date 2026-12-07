/*
 * XREFs of DpiReadBlockListInfo
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall DpiReadBlockListInfo(__int64 a1, unsigned int *a2, unsigned int a3, char a4)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned __int64 v11; // r9
  size_t v12; // rbx
  unsigned int v13; // ebx

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 && *(_DWORD *)(v6 + 16) == 1953656900 && *(_DWORD *)(v6 + 20) == 2 )
  {
    if ( a4 )
    {
      if ( !*(_BYTE *)(v6 + 5876) )
      {
        goto LABEL_6;
      }
    }
    else if ( !*(_BYTE *)(v6 + 5892) )
    {
LABEL_6:
      v8 = *a2;
      v9 = -1;
      v10 = *a2 + 4;
      if ( v10 >= *a2 )
      {
        v9 = *a2 + 4;
      }
      if ( (unsigned int)v5 >= v9 && v10 >= v8 )
      {
        v11 = -(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFF0uLL;
        v12 = *(unsigned int *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + v6 + 5888);
        if ( v8 )
        {
          if ( (unsigned int)v12 > v8 )
          {
            WdLogSingleEntry2(3LL, v5, -1073741811LL);
            WdLogGlobalForLineNumber = 1030;
LABEL_19:
            v13 = -1073741789;
            goto LABEL_20;
          }
          if ( (_DWORD)v12 )
          {
            memmove(a2 + 1, *(const void **)(v11 + v6 + 5880), v12);
          }
        }
        *a2 = v12;
        return 0LL;
      }
      WdLogSingleEntry2(3LL, v5, -1073741789LL);
      WdLogGlobalForLineNumber = 1000;
      goto LABEL_19;
    }
    v13 = -1073741637;
    WdLogSingleEntry1(3LL, -1073741637LL);
    WdLogGlobalForLineNumber = 987;
LABEL_20:
    *a2 = 0;
    return v13;
  }
  return 3221225485LL;
}
