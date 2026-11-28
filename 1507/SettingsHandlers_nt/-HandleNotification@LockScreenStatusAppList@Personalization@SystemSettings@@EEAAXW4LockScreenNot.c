/*
 * XREFs of ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x180152F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVisualElementEnumerator@@XZ @ 0x18001E59C (--B-$ComPtrRef@V-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015309C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenStatusAppList::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 *v5; // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 33) = *(_DWORD *)(*(_QWORD *)(a1 - 128) + 16LL) == 2;
    if ( !*(_BYTE *)(a1 + 32) )
    {
      v8 = 0LL;
      v9 = &v8;
      v3 = a1 - 192;
      v4 = *(_QWORD *)(a1 - 192);
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *(&v9);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v4 + 208))(v3, v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1EB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v6);
      *(_BYTE *)(a1 + 32) = 1;
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v8);
    }
    SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots((SystemSettings::Personalization::LockScreenStatusAppList *)(a1 - 192));
  }
}
