/*
 * XREFs of DpiFdoHandleQueryThermalInterface
 * Callers:
 *     DpiFdoHandleQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiQueryMiniportInterface
 *     memmove
 */

__int64 __fastcall DpiFdoHandleQueryThermalInterface(_QWORD *Object, __int16 a2, __int16 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  int MiniportInterface; // edi
  _BYTE *Pool2; // rax
  int v11; // [rsp+20h] [rbp-58h]
  __int128 Src; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]
  _QWORD v14[3]; // [rsp+50h] [rbp-28h] BYREF

  Src = 0LL;
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  if ( a3 != 1 )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 413;
    return result;
  }
  if ( (unsigned __int16)a2 < 0x38u )
  {
    WdLogSingleEntry1(2LL, -1073741789LL);
    result = 3221225507LL;
    WdLogGlobalForLineNumber = 422;
    return result;
  }
  v8 = Object[8];
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v8 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v8);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 168), 1u);
  if ( *(_QWORD *)(v8 + 5016) )
  {
    goto LABEL_19;
  }
  MiniportInterface = DpiQueryMiniportInterface(
                        (__int64)Object,
                        (__int64)&GUID_THERMAL_COOLING_INTERFACE,
                        a2,
                        1,
                        v11,
                        (unsigned __int64)&Src);
  if ( MiniportInterface < 0 )
  {
LABEL_16:
    if ( *(_BYTE *)(v8 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v8 + 24));
    }
    goto LABEL_26;
  }
  if ( *(_OWORD *)&v14[1] != 0LL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    *(_QWORD *)(v8 + 5016) = Pool2;
    if ( !Pool2 )
    {
      MiniportInterface = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 484;
      if ( *((_QWORD *)&v13 + 1) )
      {
        (*((void (__fastcall **)(_QWORD))&v13 + 1))(*((_QWORD *)&Src + 1));
        Src = 0LL;
        v13 = 0LL;
        memset(v14, 0, sizeof(v14));
      }
      goto LABEL_16;
    }
    *Pool2 = 0;
    *(_BYTE *)(*(_QWORD *)(v8 + 5016) + 1LL) = 0;
    *(_BYTE *)(*(_QWORD *)(v8 + 5016) + 2LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v8 + 5016) + 4LL) = 100;
    memmove((void *)(*(_QWORD *)(v8 + 5016) + 8LL), &Src, 0x38uLL);
LABEL_19:
    memmove(a4, &unk_140168318, 0x38uLL);
    a4[1] = Object;
    if ( !*(_QWORD *)(*(_QWORD *)(v8 + 5016) + 48LL) )
    {
      a4[5] = 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v8 + 5016) + 56LL) )
    {
      a4[6] = 0LL;
    }
    ObfReferenceObject(Object);
    if ( *(_BYTE *)(v8 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v8 + 24));
    }
    MiniportInterface = 0;
    goto LABEL_26;
  }
  WdLogSingleEntry1(3LL, 0LL);
  WdLogGlobalForLineNumber = 462;
  if ( *(_BYTE *)(v8 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v8 + 24));
  }
  MiniportInterface = -1073741637;
LABEL_26:
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 168));
  KeLeaveCriticalRegion();
  return (unsigned int)MiniportInterface;
}
