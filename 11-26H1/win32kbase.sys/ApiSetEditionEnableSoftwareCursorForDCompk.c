/*
 * XREFs of ApiSetEditionEnableSoftwareCursorForDCompk
 * Callers:
 *     ?Initialize@CSoftwareCursorScopeMarshaler@DirectComposition@@UEAAJXZ
 *     ?ReleaseAllReferences@CSoftwareCursorScopeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 */

__int64 (*__fastcall ApiSetEditionEnableSoftwareCursorForDCompk(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7008LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7016LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(a1);
        }
      }
    }
  }
  return result;
}
