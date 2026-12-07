/*
 * XREFs of PnpRegCopyKeySecurityTree
 * Callers:
 *     PipMigrateServiceCallback
 *     PnpRegCopyKeySecurityTree
 * Callees:
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpRegCopyKeySecurity
 *     PnpRegCopyKeySecurityTree
 *     ZwClose
 */

__int64 __fastcall PnpRegCopyKeySecurityTree(__int64 a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  char *Pool2; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v10; // rcx
  ULONG i; // esi
  int v12; // eax
  HANDLE Handle; // [rsp+30h] [rbp-10h] BYREF
  HANDLE v14; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = a4;
  Pool2 = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v7 = PnpCtxRegOpenKey(0LL, a2, a3, 0, 0x2001Fu, &Handle);
  v8 = v7;
  if ( v7 == -1073741772 )
  {
    if ( !a3 )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v7 >= 0 )
  {
    v8 = PnpCtxRegOpenKey(0LL, a1, a3, 0, 0x2001Fu, &v14);
    if ( v8 >= 0 )
    {
      v8 = PnpRegCopyKeySecurity((__int64)v14, (__int64)Handle);
      if ( v8 >= 0 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'uspP');
        if ( Pool2 )
        {
          for ( i = 0; ; ++i )
          {
            v15 = 512;
            v12 = PnpCtxRegEnumKey(v10, Handle, i, Pool2, &v15);
            v8 = v12;
            if ( v12 == -2147483622 || v12 == -1073741444 )
            {
              break;
            }
            if ( v12 < 0 )
            {
              goto LABEL_4;
            }
            v8 = PnpRegCopyKeySecurityTree(v14, Handle, Pool2, 7LL);
            if ( v8 < 0 )
            {
              goto LABEL_4;
            }
          }
LABEL_3:
          v8 = 0;
          goto LABEL_4;
        }
        v8 = -1073741670;
      }
    }
  }
LABEL_4:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v14 )
  {
    ZwClose(v14);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v8;
}
