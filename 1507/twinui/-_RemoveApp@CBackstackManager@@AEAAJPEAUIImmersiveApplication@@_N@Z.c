/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18004036C
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180012C80 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040900 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801F7F50 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18002B410 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180040240 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2, char a3)
{
  IUnknown *v5; // rcx
  const struct _FILETIME *v6; // r8
  LPVOID v7; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  void *v10; // rdi
  LPVOID pv; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval((__int64)this, (__int64)a2, 1u, a3);
  v5 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v5,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(void *, struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           a2,
           &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 200LL))(pv, 0LL);
    v7 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = BackstackHelpers::SetBackstackTimestampForApp(
         a2,
         (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
         v6);
  if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      Template_z(v9, &BackstackManager_RemoveApp_Info, (const wchar_t *)pv);
    }
    CoTaskMemFree(pv);
  }
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
