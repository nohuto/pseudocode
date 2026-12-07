/*
 * XREFs of ApiSetEditionWindowLayoutCompleteForDCompk
 * Callers:
 *     ?Close@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall ApiSetEditionWindowLayoutCompleteForDCompk(__int64 a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  unsigned int (__fastcall *v4)(__int64); // rax

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
    && (v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7024LL)) != 0LL
    && v3() >= 0 )
  {
    v4 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7032LL);
    if ( v4 )
    {
      return v4(a1);
    }
  }
  else
  {
    UserSetLastError(50);
  }
  return v2;
}
