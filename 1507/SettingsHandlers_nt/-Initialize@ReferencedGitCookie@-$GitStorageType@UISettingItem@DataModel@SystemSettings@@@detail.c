/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002B56C
 * Callers:
 *     ?Initialize@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002B428 (-Initialize@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUIS.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18001ED08 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Initialize(
        Windows::Internal::Details::Git *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::Details::Git::Acquire(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_180376418 + 24LL))(
             qword_180376418,
             a2,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64)a1 + 4);
  return result;
}
