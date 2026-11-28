/*
 * XREFs of ??$WrapWithTask@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@Z @ 0x1804F4F64
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_57054aaca3c28960936da280f794675e_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_57054aaca3c28960936da280f794675e_@@@Z @ 0x1804F52F0 (--$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExpe.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@Z @ 0x1804F49A8 (--$Make@V-$CTaskWrapper@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_>,_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_ const &>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
