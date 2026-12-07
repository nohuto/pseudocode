/*
 * XREFs of _CmGetDevicesInBaseContainerList
 * Callers:
 *     _CmMoveBaseContainer
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmGetDevicesInBaseContainerList(__int64 a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  _WORD *v8; // rdi
  int CachedContextBaseKey; // ebx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  _WORD *Pool2; // rax
  __int64 v13; // rcx
  ULONG i; // r15d
  int v15; // eax
  PVOID v16; // rax
  int v18; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-30h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-28h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-20h] BYREF
  __int64 v22[3]; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+D8h] [rbp+60h] BYREF

  v22[0] = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  Handle = 0LL;
  v18 = 0;
  v8 = 0LL;
  v23 = 0;
  *a4 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 10, v22);
  if ( CachedContextBaseKey >= 0 )
  {
    CachedContextBaseKey = PnpCtxRegOpenKey(a1, v22[0], a2, 0, 1u, &v21);
    if ( CachedContextBaseKey >= 0 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(a1, (__int64)v21, L"BaseContainers", 0, 1u, &v20);
      if ( CachedContextBaseKey >= 0 )
      {
        CachedContextBaseKey = PnpCtxRegOpenKey(a1, (__int64)v20, a3, 0, 3u, &Handle);
        if ( CachedContextBaseKey >= 0 )
        {
          CachedContextBaseKey = PnpCtxRegQueryInfoKey(v10, Handle, 0LL, 0LL, &v18, &v23, 0LL);
          if ( CachedContextBaseKey >= 0 )
          {
            v11 = v18 * (v23 + 1) + 1;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v11, 'RPNP');
            *a4 = Pool2;
            v8 = Pool2;
            if ( !Pool2 )
            {
              CachedContextBaseKey = -1073741801;
LABEL_15:
              if ( !Pool2 )
              {
                goto LABEL_23;
              }
              ExFreePoolWithTag(Pool2, 0);
LABEL_21:
              *a4 = 0LL;
              goto LABEL_23;
            }
            for ( i = 0; ; ++i )
            {
              v23 = v11 - 1;
              v15 = PnpCtxRegEnumValue(v13, Handle, i, v8, &v23, 0LL, 0LL, 0LL);
              CachedContextBaseKey = v15;
              if ( v15 == -2147483622 )
              {
                break;
              }
              if ( v15 < 0 )
              {
                goto LABEL_12;
              }
              v13 = v23 + 1;
              v11 -= v13;
              v8 += v13;
            }
            goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_12:
  if ( CachedContextBaseKey == -1073741772 || CachedContextBaseKey == -1073741444 )
  {
LABEL_17:
    Pool2 = (_WORD *)*a4;
    CachedContextBaseKey = 0;
    goto LABEL_18;
  }
  Pool2 = (_WORD *)*a4;
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_15;
  }
LABEL_18:
  if ( Pool2 )
  {
    *v8 = 0;
    goto LABEL_23;
  }
  v16 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'RPNP');
  *a4 = v16;
  if ( v16 )
  {
    goto LABEL_21;
  }
  CachedContextBaseKey = -1073741801;
LABEL_23:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  if ( v21 )
  {
    ZwClose(v21);
  }
  return (unsigned int)CachedContextBaseKey;
}
