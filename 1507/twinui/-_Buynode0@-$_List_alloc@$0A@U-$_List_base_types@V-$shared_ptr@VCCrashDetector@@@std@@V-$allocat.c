/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6664
 * Callers:
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x1800D62D8 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ??0HostComponentManager@@QEAA@XZ @ 0x1800D66C8 (--0HostComponentManager@@QEAA@XZ.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500A50 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$_Buynode@AEBUHostIdentifier@@AEAI@?$_List_buy@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUHostIdentifier@@I@std@@PEAX@1@PEAU21@0AEBUHostIdentifier@@AEAI@Z @ 0x180502474 (--$_Buynode@AEBUHostIdentifier@@AEAI@-$_List_buy@U-$pair@$$CBUHostIdentifier@@I@std@@V-$allocato.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
