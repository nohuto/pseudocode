/*
 * XREFs of ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180002258
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1800044E0 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180258728 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     SHCreateAssocHandler @ 0x1802593A0 (SHCreateAssocHandler.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800026E8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800034B4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateCAssocHandler(__int64 a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  int v5; // ebx
  CAssocHandler *v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = _CreateAssocHandler(a1, a2, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)CAssocHandler::IsRestricted(v7) )
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v7;
    }
  }
  return (unsigned int)v5;
}
