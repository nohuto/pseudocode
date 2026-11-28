/*
 * XREFs of ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1802BF4AC
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x180352AF8 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetSimulatedMountPointFromVolumeGuid(
        const unsigned __int16 *a1,
        struct CMountPoint **a2)
{
  struct CMountPoint *v2; // rbx
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  struct CMountPoint *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  if ( !a1 || StrCmpNW(a1, L"\\\\?\\Volume", 10) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xFu,
        (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids,
        a1);
  }
  else
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(a1, &v10);
    v2 = v10;
    if ( !v10 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          (_WORD)v10 + 14,
          (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids);
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  return result;
}
