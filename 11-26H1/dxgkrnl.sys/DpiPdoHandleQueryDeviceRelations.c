/*
 * XREFs of DpiPdoHandleQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 */

__int64 __fastcall DpiPdoHandleQueryDeviceRelations(PVOID Object, __int64 a2)
{
  int v4; // r9d
  int v5; // r9d
  int v6; // r9d
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // rbx
  int v12; // ecx
  unsigned int v13; // eax
  _DWORD *v14; // r14
  unsigned int i; // edi
  __int64 v16; // rdx
  unsigned int v17; // eax

  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( !v4 )
  {
    return *(unsigned int *)(a2 + 48);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return *(unsigned int *)(a2 + 48);
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
      v8 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1;
        Pool2[1] = Object;
        ObfReferenceObject(Object);
        v9 = 0;
        *(_QWORD *)(a2 + 56) = v8;
      }
      else
      {
        v9 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 5285;
      }
      return v9;
    }
    return *(unsigned int *)(a2 + 48);
  }
  v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 8) + 32LL) + 64LL);
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v11 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v11);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 168), 1u);
  v12 = *(_DWORD *)(v11 + 236);
  if ( v12 != 2 && (*(_DWORD *)(v11 + 240) != 2 || ((v12 - 3) & 0xFFFFFFFC) != 0 || v12 == 4)
    || (v13 = *(_DWORD *)(v11 + 2840), v13 < 2) )
  {
    v9 = *(_DWORD *)(a2 + 48);
  }
  else
  {
    v14 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (v13 - 2) + 16, 'trpD');
    if ( !v14 )
    {
      v9 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 5342;
      return v9;
    }
    for ( i = 1; i < *(_DWORD *)(v11 + 2840); ++i )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 2832) + 8LL * i) + 64LL);
      *(_QWORD *)&v14[2 * i] = *(_QWORD *)(v16 + 152);
      ObfReferenceObject(*(PVOID *)(v16 + 152));
    }
    v17 = i - 1;
    v9 = 0;
    *v14 = v17;
    *(_QWORD *)(a2 + 56) = v14;
  }
  if ( *(_BYTE *)(v11 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v11 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v11 + 168));
  KeLeaveCriticalRegion();
  return v9;
}
