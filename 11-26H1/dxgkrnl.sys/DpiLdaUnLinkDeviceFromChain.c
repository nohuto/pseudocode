/*
 * XREFs of DpiLdaUnLinkDeviceFromChain
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoIsPostDevice
 */

__int64 __fastcall DpiLdaUnLinkDeviceFromChain(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(_QWORD *)(v1 + 40);
  v3 = *(_QWORD *)(v2 + 56);
  if ( *(_QWORD *)v3 != v3 )
  {
    do
    {
      if ( (*(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 4)
        && *(_DWORD *)(v3 + 500) == *(_DWORD *)(v1 + 500) )
      {
        v4 = *(_QWORD *)(v1 + 168);
        if ( v4 )
        {
          --*(_DWORD *)(v4 + 104);
          v5 = *(_QWORD *)(v1 + 1480);
          *(_QWORD *)(v1 + 168) = 0LL;
          --*(_DWORD *)(v5 + 8);
          v6 = *(_QWORD *)(v1 + 1488);
          *(_QWORD *)(v1 + 1480) = 0LL;
          --*(_DWORD *)(v6 + 8);
          *(_QWORD *)(v1 + 1488) = 0LL;
        }
        if ( *(_BYTE *)(v1 + 508) == 1 )
        {
          v7 = v1;
          v8 = v3;
LABEL_11:
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiCheckForOutstandingD3Requests(v3);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
          --*(_DWORD *)(v7 + 2840);
          v9 = *(unsigned int *)(v8 + 2840);
          if ( (unsigned int)v9 < *(_DWORD *)(v7 + 504) - 1 )
          {
            do
            {
              v10 = *(_QWORD *)(v7 + 2832);
              v11 = (unsigned int)(v9 + 1);
              v12 = *(_QWORD *)(v10 + 8 * v11);
              if ( !v12 )
              {
                break;
              }
              *(_QWORD *)(v10 + 8 * v9) = v12;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 2832) + 8 * v9) + 64LL) + 2840LL) = v9;
              v9 = (unsigned int)v11;
            }
            while ( (unsigned int)v11 < *(_DWORD *)(v7 + 504) - 1 );
          }
          *(_QWORD *)(*(_QWORD *)(v7 + 2832) + 8 * v9) = 0LL;
          v13 = *(_QWORD *)(v8 + 24);
          *(_QWORD *)(v8 + 2832) = 0LL;
          if ( DpiFdoIsPostDevice(v13) )
          {
            *(_BYTE *)(*(_QWORD *)(v3 + 168) + 108LL) = 0;
          }
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
          KeLeaveCriticalRegion();
          goto LABEL_21;
        }
        if ( *(_BYTE *)(v3 + 508) == 1 )
        {
          v7 = v3;
          v8 = v1;
          goto LABEL_11;
        }
      }
LABEL_21:
      v3 = *(_QWORD *)v3;
    }
    while ( *(_QWORD *)v3 != *(_QWORD *)(v2 + 56) );
  }
  return 0LL;
}
