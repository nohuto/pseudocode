/*
 * XREFs of ??$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@AEAAXPEAVCWERLoggerBase@Diagnostics@Microsoft@@@Z @ 0x180007F4C
 * Callers:
 *     ?CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x180008010 (-CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCWERLoggerBase@Diagnosti.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x18005E250 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::_Resetp<Microsoft::Diagnostics::CWERLoggerBase>(
        _QWORD *a1)
{
  unsigned __int64 result; // rax
  _QWORD *v3; // rdi
  volatile signed __int32 *v4; // rsi

  try
  {
    result = (unsigned __int64)operator new(0x18uLL);
    v3 = (_QWORD *)result;
    if ( result )
    {
      *(_DWORD *)(result + 8) = 1;
      *(_DWORD *)(result + 12) = 1;
      result = (unsigned __int64)&std::_Ref_count<Microsoft::Diagnostics::CStopTraceAction>::`vftable';
      *v3 = &std::_Ref_count<Microsoft::Diagnostics::CStopTraceAction>::`vftable';
      v3[2] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    v4 = (volatile signed __int32 *)a1[1];
    if ( v4 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        result = (unsigned int)_InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    a1[1] = v3;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
