/*
 * XREFs of _CmGetMatchingFilteredDeviceInterfaceListWorker
 * Callers:
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     IopGetDeviceInterfaces
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     PnpIsValidGuidString
 *     RtlStringCchCopyExW
 *     ZwClose
 */

__int64 __fastcall CmGetMatchingFilteredDeviceInterfaceListWorker(
        __int64 a1,
        const WCHAR *a2,
        const wchar_t *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        unsigned int a8,
        _DWORD *a9,
        __int16 a10)
{
  __int64 v10; // rdi
  int CachedContextBaseKey; // ebx
  int v14; // r13d
  int v15; // eax
  wchar_t *Pool2; // rax
  int v17; // eax
  void *v18; // rcx
  int v19; // eax
  HANDLE Handle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-50h] BYREF
  __int128 v23; // [rsp+40h] [rbp-48h]
  char v25; // [rsp+A8h] [rbp+20h]

  v25 = a4;
  v10 = 0LL;
  v22 = 0LL;
  *a9 = 0;
  Handle = 0LL;
  v23 = 0LL;
  if ( a8 )
  {
    *a7 = 0;
  }
  if ( (a4 & 0xFFFFFFFE) != 0 || a10 )
  {
    goto LABEL_4;
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 9, &v22);
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_24;
  }
  if ( a2 )
  {
    if ( PnpIsValidGuidString(a2) )
    {
      v14 = 2;
      goto LABEL_11;
    }
LABEL_4:
    CachedContextBaseKey = -1073741811;
    goto LABEL_24;
  }
  v14 = 1;
LABEL_11:
  v15 = PnpCtxRegOpenKey(a1, v22, a2, 0, 8u, &Handle);
  CachedContextBaseKey = v15;
  if ( v15 == -1073741444 )
  {
    CachedContextBaseKey = -1073741595;
  }
  else if ( v15 >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x5B8uLL, 'RPNP');
    v10 = (__int64)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = v14;
      RtlStringCchCopyExW(Pool2 + 506, 0xC8uLL, a3, 0LL, 0LL, 0x900u);
      *(_QWORD *)(v10 + 1416) = 0LL;
      *(_BYTE *)(v10 + 1428) = v25 & 1;
      *(_QWORD *)(v10 + 1432) = a5;
      *(_QWORD *)(v10 + 1440) = a6;
      *(_DWORD *)(v10 + 1424) = 0;
      *(_QWORD *)(v10 + 1448) = a7;
      *(_DWORD *)(v10 + 1456) = a8;
      *(_DWORD *)(v10 + 1460) = 0;
      v17 = PnpCtxRegEnumKeyWithCallback(a1, Handle, (__int64)&CmDeviceClassesSubkeyCallback, v10);
      v18 = *(void **)(v10 + 1416);
      CachedContextBaseKey = v17;
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      if ( CachedContextBaseKey >= 0 )
      {
        v19 = *(_DWORD *)(v10 + 1460);
        *a9 = v19;
        if ( v19 )
        {
          *a9 = v19 + 1;
          if ( a7 && a8 >= v19 + 1 )
          {
            a7[v19] = 0;
          }
          else
          {
            CachedContextBaseKey = -1073741789;
          }
        }
      }
    }
    else
    {
      CachedContextBaseKey = -1073741801;
    }
  }
LABEL_24:
  if ( *((_QWORD *)&v23 + 1) )
  {
    ExFreePool(*((PVOID *)&v23 + 1));
  }
  if ( v10 )
  {
    ExFreePoolWithTag((PVOID)v10, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CachedContextBaseKey;
}
