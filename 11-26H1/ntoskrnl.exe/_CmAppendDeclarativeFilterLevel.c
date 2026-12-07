/*
 * XREFs of _CmAppendDeclarativeFilterLevel
 * Callers:
 *     _CmAppendDeclarativeDefaultFilters
 *     _CmGetDeclarativeFilterList
 * Callees:
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpMultiSzAppend
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmAppendDeclarativeFilterLevel(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        wchar_t *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r13
  ULONG v7; // r14d
  wchar_t *v8; // r12
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // r15d
  PVOID Pool2; // rdi
  int v14; // esi
  int v15; // eax
  char v16; // al
  ULONG v18; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-20h] BYREF
  wchar_t *v20; // [rsp+50h] [rbp-18h] BYREF
  int v21; // [rsp+C8h] [rbp+60h] BYREF

  v6 = a6;
  v7 = 0;
  v20 = a4;
  v8 = a4;
  Handle = 0LL;
  *a6 = 0;
  v18 = 0;
  v21 = 0;
  v10 = PnpCtxRegOpenKey(a1, a2, a3, 0, 0x80000000, &Handle);
  if ( v10 >= 0 )
  {
    v10 = PnpCtxRegQueryInfoKey(v9, Handle, 0LL, 0LL, &v18, &v21, 0LL);
    if ( v10 >= 0 )
    {
      if ( v8 )
      {
        v12 = v21 + 1;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v21 + 1), 'RPNP');
        if ( !Pool2 )
        {
          v10 = -1073741801;
          goto LABEL_19;
        }
      }
      else
      {
        Pool2 = 0LL;
        v12 = 0;
      }
      v10 = 0;
      v14 = 0;
      while ( v7 < v18 )
      {
        LODWORD(a6) = v12;
        v15 = PnpCtxRegEnumValue(v11, Handle, v7, Pool2, &a6, 0LL, 0LL, 0LL);
        v11 = 3221225507LL;
        if ( v15 == -1073741789 )
        {
          v14 += (int)a6;
          v10 = -1073741789;
        }
        else
        {
          if ( v15 < 0 )
          {
            v10 = v15;
            break;
          }
          v14 += (int)a6;
          if ( v8 )
          {
            LODWORD(a6) = a5;
            ++v14;
            v16 = PnpMultiSzAppend(v8, (unsigned int *)&a6, (const wchar_t *)Pool2, &v20);
            v8 = v20;
            if ( !v16 )
            {
              v10 = -1073741789;
            }
          }
        }
        ++v7;
      }
      *v6 = 2 * v14;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
LABEL_19:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v10;
}
