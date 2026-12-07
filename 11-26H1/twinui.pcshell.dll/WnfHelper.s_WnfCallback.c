/*
 * XREFs of ?s_WnfCallback@WnfHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall WnfHelper::s_WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  unsigned int v6; // ebx
  ULONGLONG Buf1; // [rsp+30h] [rbp+8h] BYREF

  Buf1 = StateName.Value;
  v6 = 0;
  if ( CallbackContext )
  {
    if ( ChangeStamp )
    {
      if ( !memcmp_0(&Buf1, &WNF_ACC_EC_ENABLED, 8uLL) )
      {
        (*(void (__fastcall **)(_QWORD, const void *, _QWORD))(*(_QWORD *)*CallbackContext + 24LL))(
          *CallbackContext,
          Buffer,
          Length);
      }
    }
    else
    {
      return (unsigned int)-1073741762;
    }
  }
  return v6;
}
