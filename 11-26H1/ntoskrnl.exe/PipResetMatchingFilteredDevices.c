/*
 * XREFs of PipResetMatchingFilteredDevices
 * Callers:
 *     PipResetDevices
 * Callees:
 *     _CmGetMatchingFilteredDeviceList
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     DbgPrintEx
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PipResetDevice
 */

__int64 __fastcall PipResetMatchingFilteredDevices(_QWORD *a1, const WCHAR *a2, int a3)
{
  unsigned int v3; // r13d
  char v5; // r14
  struct _KTHREAD *CurrentThread; // rax
  _WORD *v8; // rdi
  PVOID Pool2; // rsi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // r12d
  int v14; // r14d
  ULONG v15; // r15d
  int v16; // eax
  const CHAR *v17; // r8
  int MatchingFilteredDeviceList; // eax
  const wchar_t *v19; // r14
  __int64 v20; // rax
  ULONG v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+54h] [rbp-1Ch] BYREF
  int v24; // [rsp+58h] [rbp-18h] BYREF
  int v25; // [rsp+5Ch] [rbp-14h]
  int v26; // [rsp+60h] [rbp-10h]
  HANDLE v27; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  v30 = 0;
  v27 = 0LL;
  v5 = a3;
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v23 = 0;
  v22 = 0;
  Pool2 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v10 = PnpCtxRegOpenKey((__int64)a1, 2147483650LL, a2, 0, 0x20019u, &v27);
  v12 = v10;
  if ( v10 == -1073741772 )
  {
    v12 = 0;
  }
  else if ( v10 >= 0 )
  {
    v12 = PnpCtxRegQueryInfoKey(v11, v27, 0LL, 0LL, &v22, &v23, 0LL);
    if ( v12 >= 0 )
    {
      if ( v22 )
      {
        v13 = v23 + 1;
        v26 = v23 + 1;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v23 + 1), 'nipP');
        if ( Pool2 )
        {
          v11 = 0LL;
          v14 = v5 & 0x80;
          v15 = 0;
          v23 = v14;
          v25 = a3 & 2;
          while ( v15 < v22 )
          {
            v24 = v13;
            v16 = PnpCtxRegEnumValue(0LL, v27, v15, Pool2, &v24, 0LL, 0LL, 0LL);
            v11 = 0LL;
            if ( v16 >= 0 )
            {
              if ( v14 )
              {
                DbgPrintEx(0x20u, 0, "Resetting devices in device setup class '%ws'\n", Pool2);
              }
              else
              {
                v17 = "Resetting devices using service '%ws'\n";
                if ( !v25 )
                {
                  v17 = "Resetting devices related to '%ws'\n";
                }
                DbgPrintEx(0x20u, 0, v17, Pool2);
              }
              MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList(
                                             (__int64)a1,
                                             (const WCHAR *)Pool2,
                                             a3,
                                             0LL,
                                             0LL,
                                             v8,
                                             v3,
                                             &v30);
              if ( MatchingFilteredDeviceList == -1073741789 )
              {
                if ( v8 )
                {
                  ExFreePoolWithTag(v8, 0);
                }
                v3 = v30;
                v8 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v30, 'nipP');
                if ( !v8 )
                {
                  goto LABEL_29;
                }
                MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList(
                                               (__int64)a1,
                                               (const WCHAR *)Pool2,
                                               a3,
                                               0LL,
                                               0LL,
                                               v8,
                                               v3,
                                               &v30);
              }
              v11 = 0LL;
              if ( MatchingFilteredDeviceList >= 0 && v30 )
              {
                v19 = v8;
                if ( *v8 )
                {
                  do
                  {
                    PipResetDevice(a1, v19);
                    v20 = -1LL;
                    v11 = 0LL;
                    do
                    {
                      ++v20;
                    }
                    while ( v19[v20] );
                    v19 += v20 + 1;
                  }
                  while ( *v19 );
                  v13 = v26;
                }
                v14 = v23;
              }
            }
            ++v15;
          }
        }
        else
        {
LABEL_29:
          v12 = -1073741670;
        }
      }
    }
  }
  if ( v27 )
  {
    PnpCtxRegCloseKey(v11, v27);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
