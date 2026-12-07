/*
 * XREFs of _CmEnumDevicesInContainerWithCallbackWorker
 * Callers:
 *     _CmEnumDevicesInContainerWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmEnumDevicesInContainerWithCallbackWorker(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  int v8; // ebx
  char *Pool2; // rdi
  HANDLE v10; // rdx
  HANDLE v11; // rcx
  int v12; // r14d
  ULONG v13; // r15d
  int v14; // eax
  __int64 v15; // rcx
  ULONG v16; // esi
  int v17; // eax
  int v18; // eax
  int v20; // [rsp+40h] [rbp-28h] BYREF
  HANDLE v21; // [rsp+48h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-18h] BYREF
  HANDLE v23[2]; // [rsp+58h] [rbp-10h] BYREF

  v23[0] = 0LL;
  v21 = 0LL;
  if ( (_WORD)a6 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = 0LL;
  if ( a3 )
  {
    goto LABEL_6;
  }
  v8 = PnpOpenObjectRegKey(a1, a2, 5, 1, 0, (__int64)v23);
  if ( v8 < 0 )
  {
    goto LABEL_37;
  }
  v10 = v23[0];
  if ( !v23[0] )
  {
LABEL_6:
    v10 = a3;
  }
  v8 = PnpCtxRegOpenKey(a1, (__int64)v10, L"BaseContainers", 0, 8u, &v21);
  if ( v8 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
    if ( Pool2 )
    {
      v12 = 0;
LABEL_11:
      v13 = 0;
      while ( 1 )
      {
        Handle = 0LL;
        a6 = 200;
        v14 = PnpCtxRegEnumKey((__int64)v11, v21, v13, Pool2, (unsigned int *)&a6);
        v8 = v14;
        if ( v14 == -2147483622 )
        {
          break;
        }
        if ( v14 != -1073741789 )
        {
          if ( v14 < 0 )
          {
            goto LABEL_37;
          }
          v8 = PnpCtxRegOpenKey(a1, (__int64)v21, (const WCHAR *)Pool2, 0, 1u, &Handle);
          if ( v8 < 0 )
          {
            goto LABEL_37;
          }
          v16 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              do
              {
                a6 = 200;
                v17 = PnpCtxRegEnumValue(v15, Handle, v16, Pool2, &a6, &v20, 0LL, 0LL);
                v8 = v17;
                if ( v17 == -2147483622 )
                {
                  v8 = 0;
                  goto LABEL_30;
                }
              }
              while ( v17 == -1073741789 );
              if ( v17 < 0 )
              {
                goto LABEL_30;
              }
              v18 = guard_dispatch_icall_no_overrides(a1, Pool2, a5);
              v12 = v18;
              if ( v18 )
              {
                break;
              }
              ++v16;
            }
            if ( v18 != 1 && v18 != 2 )
            {
              break;
            }
            v15 = (unsigned int)(v18 - 1);
            if ( (unsigned int)v15 <= 1 )
            {
              goto LABEL_30;
            }
          }
          v8 = v18 == 3 ? -1073741248 : -1073741595;
LABEL_30:
          v11 = Handle;
          if ( Handle )
          {
            ZwClose(Handle);
          }
          if ( v8 < 0 )
          {
            goto LABEL_37;
          }
          if ( v12 == 2 )
          {
            goto LABEL_39;
          }
          if ( v12 == 1 )
          {
            goto LABEL_11;
          }
          ++v13;
        }
      }
      v8 = 0;
    }
    else
    {
      v8 = -1073741801;
    }
    goto LABEL_39;
  }
LABEL_37:
  if ( v8 == -1073741444 )
  {
    v8 = -1073741772;
  }
LABEL_39:
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v23[0] )
  {
    ZwClose(v23[0]);
  }
  return (unsigned int)v8;
}
