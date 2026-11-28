/*
 * XREFs of ??$_Resetp@UAppData@Diagnostics@Microsoft@@@?$shared_ptr@UAppData@Diagnostics@Microsoft@@@std@@AEAAXPEAUAppData@Diagnostics@Microsoft@@@Z @ 0x180098054
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::AppData>::_Resetp<Microsoft::Diagnostics::AppData>(
        void ***a1,
        void **a2)
{
  unsigned __int64 result; // rax
  void **v5; // rdi
  volatile signed __int32 *v6; // rsi

  try
  {
    result = (unsigned __int64)operator new(0x18uLL);
    v5 = (void **)result;
    if ( result )
    {
      *(_DWORD *)(result + 8) = 1;
      *(_DWORD *)(result + 12) = 1;
      result = (unsigned __int64)&std::_Ref_count<Microsoft::Diagnostics::AppData const>::`vftable';
      *v5 = &std::_Ref_count<Microsoft::Diagnostics::AppData const>::`vftable';
      v5[2] = a2;
    }
    else
    {
      v5 = 0LL;
    }
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        result = (unsigned int)_InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    a1[1] = v5;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::AppData::`scalar deleting destructor'(a2);
    throw;
  }
  return result;
}
