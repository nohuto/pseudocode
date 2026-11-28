/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801F7F50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18004036C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800E3224 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801F89F8 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801F8EA8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this)
{
  int ImmersiveAppArray; // r14d
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v4; // rdi
  const struct _FILETIME *v5; // r8
  CBackstackManager *v6; // rcx
  unsigned int v8; // [rsp+50h] [rbp+30h] BYREF
  BackstackHelpers *v9; // [rsp+58h] [rbp+38h] BYREF
  struct IImmersiveApplicationArray *v10; // [rsp+60h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Start);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 72), &v10);
  if ( ImmersiveAppArray >= 0 )
  {
    (*(void (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
    for ( i = 0; i < v8; ++i )
    {
      v9 = 0LL;
      v4 = v10;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, BackstackHelpers **))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v9) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(
              v9,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
              v5)
        && !CBackstackManager::_IsAppVisible(v6, v9) )
      {
        CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 72), v9, 1);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)ImmersiveAppArray;
}
