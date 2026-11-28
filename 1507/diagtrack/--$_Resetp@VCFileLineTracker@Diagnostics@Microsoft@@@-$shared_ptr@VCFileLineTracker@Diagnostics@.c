/*
 * XREFs of ??$_Resetp@VCFileLineTracker@Diagnostics@Microsoft@@@?$shared_ptr@VCFileLineTracker@Diagnostics@Microsoft@@@std@@AEAAXPEAVCFileLineTracker@Diagnostics@Microsoft@@@Z @ 0x180036AB0
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180033820 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CFileLineTracker>::_Resetp<Microsoft::Diagnostics::CFileLineTracker>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, __int64))
{
  unsigned __int64 result; // rax
  _QWORD *v5; // rdi
  volatile signed __int32 *v6; // rsi

  try
  {
    result = (unsigned __int64)operator new(0x18uLL);
    v5 = (_QWORD *)result;
    if ( result )
    {
      *(_DWORD *)(result + 8) = 1;
      *(_DWORD *)(result + 12) = 1;
      result = (unsigned __int64)&std::_Ref_count<Microsoft::Diagnostics::CStopTraceAction>::`vftable';
      *v5 = &std::_Ref_count<Microsoft::Diagnostics::CStopTraceAction>::`vftable';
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
      (**a2)(a2, 1LL);
    throw;
  }
  return result;
}
