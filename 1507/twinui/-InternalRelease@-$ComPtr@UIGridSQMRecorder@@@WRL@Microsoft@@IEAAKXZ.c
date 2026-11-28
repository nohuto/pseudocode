/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C
 * Callers:
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ??1CTileRearrangeEngine@@EEAA@XZ @ 0x18011D33C (--1CTileRearrangeEngine@@EEAA@XZ.c)
 *     CGridSQMRecorder_Create @ 0x18011FC9C (CGridSQMRecorder_Create.c)
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 *     ??4?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z @ 0x1801200A8 (--4-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ??1CTileHost@@EEAA@XZ @ 0x1802A1C64 (--1CTileHost@@EEAA@XZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ??1CFileSystemTileHost@@EEAA@XZ @ 0x1802A5090 (--1CFileSystemTileHost@@EEAA@XZ.c)
 *     ?_CleanupMvcComponents@CFileSystemTileHost@@AEAAXXZ @ 0x1802A7080 (-_CleanupMvcComponents@CFileSystemTileHost@@AEAAXXZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridSQMRecorder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180120110 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridSQMRecorder@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMRecorder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMRecorder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
