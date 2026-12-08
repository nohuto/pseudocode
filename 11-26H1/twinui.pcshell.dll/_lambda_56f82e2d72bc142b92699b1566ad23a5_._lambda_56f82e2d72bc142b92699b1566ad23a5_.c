/*
 * XREFs of _lambda_56f82e2d72bc142b92699b1566ad23a5_::_lambda_56f82e2d72bc142b92699b1566ad23a5_
 * Callers:
 *     ?_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ
 *     ?RegisterForPackageUpdatesWNF@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall lambda_56f82e2d72bc142b92699b1566ad23a5_::_lambda_56f82e2d72bc142b92699b1566ad23a5_(
        HSTRING_HEADER *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rcx

  a1->Reserved.Reserved1 = (PVOID)a2;
  v4 = *a3;
  *(_QWORD *)&a1->Reserved.Reserved2[8] = *a3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return &a1->Reserved.Reserved1;
}
