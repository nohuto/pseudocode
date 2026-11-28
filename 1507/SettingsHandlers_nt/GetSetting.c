/*
 * XREFs of GetSetting @ 0x1800025D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180002DC0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall GetSetting(HSTRING a1, struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v6; // rax
  struct SystemSettings::DataModel::ISettingItem *v7; // rsi
  int (*v8)(const struct SystemSettings::DataModel::SettingDBItem *, struct SystemSettings::DataModel::ISettingItem **); // rbx
  int v9; // eax
  struct SystemSettings::DataModel::ISettingItem *v10; // rsi
  struct SystemSettings::DataModel::ISettingItem *v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v4 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v6 = bsearch_s(
         StringRawBuffer,
         off_1803690F0,
         0x1C6uLL,
         0x10uLL,
         lambda_1fbb2b9cd496815a30e610baf736402f_::_helper_func_cdecl_,
         0LL);
  if ( v6 )
  {
    v3 = v6[1];
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_13;
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *(int (**)(const struct SystemSettings::DataModel::SettingDBItem *, struct SystemSettings::DataModel::ISettingItem **))(*(_QWORD *)(v3 + 40) + 8LL);
  v9 = v8 == SystemSettings::ShellMode::ShellModeToggle::CreateInstance
     ? SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
         (const struct SystemSettings::DataModel::SettingDBItem *)v3,
         &v12)
     : ((__int64 (__fastcall *)(__int64, struct SystemSettings::DataModel::ISettingItem **))v8)(v3, &v12);
  v4 = v9;
  if ( v9 < 0 )
  {
LABEL_13:
    v10 = v12;
  }
  else
  {
    v10 = 0LL;
    *a2 = v12;
  }
  if ( v10 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
