/*
 * XREFs of ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803505B8
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1803530B4 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180357360 (s_ProcessWinUIDeviceArrival.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$3 @ 0x1805D504A (_CAutoPlayParams--Init_--_1_--dtor$3.c)
 *     _CAutoPlayParams::Init_::_1_::dtor$7 @ 0x1805D506E (_CAutoPlayParams--Init_--_1_--dtor$7.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10 @ 0x1805D50B6 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$10.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$1 @ 0x1805D52A7 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801CB27C (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(
        CAutoplayDeviceData **a1)
{
  CAutoplayDeviceData *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CAutoplayDeviceData::Release(v1);
  return result;
}
