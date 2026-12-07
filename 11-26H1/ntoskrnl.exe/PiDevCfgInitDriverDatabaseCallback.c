/*
 * XREFs of PiDevCfgInitDriverDatabaseCallback
 * Callers:
 *     PiDrvDbEnumNodes
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetMatchingFilteredDeviceList
 *     _CmOpenDeviceRegKey
 *     _PnpCtxCloseMachine
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDevCfgCopyObjectProperties
 *     ZwClose
 */

char __fastcall PiDevCfgInitDriverDatabaseCallback(const WCHAR *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // eax
  _WORD *Pool2; // rbx
  __int64 v5; // rdi
  int MatchingFilteredDeviceList; // eax
  const wchar_t *i; // rdi
  int v8; // r15d
  HANDLE v9; // r14
  __int64 v10; // rax
  int NumberOfBytes; // [rsp+20h] [rbp-49h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-49h]
  int v14; // [rsp+28h] [rbp-41h]
  int v15; // [rsp+60h] [rbp-9h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h] BYREF
  HANDLE v17; // [rsp+70h] [rbp+7h] BYREF
  HANDLE v18; // [rsp+78h] [rbp+Fh] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+17h] BYREF
  SIZE_T v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = 0LL;
  P = 0LL;
  v15 = 0;
  v17 = 0LL;
  Handle = 0LL;
  LOBYTE(v20) = 0;
  if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, 2147483650LL, a1, 0, 0x2000000u, &v18) >= 0 )
  {
    if ( (int)PnpCtxOpenMachine(v1, (__int64)v18, v2, 0LL, NumberOfBytes, v14, (int **)&P) >= 0 )
    {
      v3 = 2048;
      Pool2 = 0LL;
      v15 = 2048;
      LODWORD(v5) = 0;
      while ( v3 > (unsigned int)v5 )
      {
        v5 = v3;
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v5, 'cdpP');
        if ( !Pool2 )
        {
          goto LABEL_26;
        }
        MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList((__int64)P, L"Root", 1, 0LL, 0LL, Pool2, v5, &v15);
        if ( MatchingFilteredDeviceList != -1073741789 )
        {
          if ( MatchingFilteredDeviceList >= 0 )
          {
            if ( (_DWORD)v5 )
            {
              for ( i = Pool2; *i; i += v10 + 1 )
              {
                if ( (int)CmOpenDeviceRegKey(P, i, 16, 0, 0x2000000, 0, (__int64)&v17, 0LL) >= 0 )
                {
                  v8 = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, i, 131103, &Handle, (char *)&v20, 0);
                  if ( v8 >= 0 )
                  {
                    v9 = Handle;
                    if ( (_BYTE)v20 )
                    {
                      v8 = PiDevCfgCopyObjectProperties(
                             (__int64)P,
                             (__int64)i,
                             1u,
                             (__int64)v17,
                             NumberOfBytesa,
                             i,
                             1,
                             Handle,
                             0LL,
                             0LL,
                             0x20000);
                    }
                    ZwClose(v9);
                    if ( v8 < 0 )
                    {
                      CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, i, 0);
                    }
                  }
                  ZwClose(v17);
                }
                v10 = -1LL;
                do
                {
                  ++v10;
                }
                while ( i[v10] );
              }
            }
          }
          goto LABEL_25;
        }
        v3 = v15;
      }
      if ( !Pool2 )
      {
        goto LABEL_26;
      }
LABEL_25:
      ExFreePoolWithTag(Pool2, 0);
    }
LABEL_26:
    if ( P )
    {
      PnpCtxCloseMachine((PERESOURCE *)P);
    }
  }
  if ( v18 )
  {
    ZwClose(v18);
  }
  return 1;
}
