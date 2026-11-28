/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ @ 0x18013255C
 * Callers:
 *     ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E36E0 (-CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CGridModelModify@@UEAA@XZ @ 0x1801146D8 (--1CGridModelModify@@UEAA@XZ.c)
 *     ??1CTileDragDropTranslator@@UEAA@XZ @ 0x18011F0AC (--1CTileDragDropTranslator@@UEAA@XZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppsFolderItemState@@U?$InterfaceList@UIAppsFolderItemState2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801325B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppsFolderItemState@@U-$InterfaceList@UIAppsFolderIte.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppsFolderItemState>::InternalRelease(__int64 *a1)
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
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
