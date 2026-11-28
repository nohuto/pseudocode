/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x180351A00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x18040D088 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetRegKey(wchar_t *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xFu,
      (__int64)&WPP_1362fbe0d763df5adc1975e01d6ca1fd_Traceguids,
      this + 26);
  if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((CMountPoint *)this) )
    return (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)this + 48LL))(this);
  return v2;
}
