/*
 * XREFs of ??$_Resetp@$$CBUAppData@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAAXPEBUAppData@Diagnostics@Microsoft@@@Z @ 0x180097E40
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@123@@Z @ 0x180093E14 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::AppData const>::_Resetp<Microsoft::Diagnostics::AppData const>(
        _QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::AppData const>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
