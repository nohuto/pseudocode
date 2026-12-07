/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-20h]
  unsigned __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  const void *v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (Length & 1) != 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      992LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"Inconsistent state data size in WNF callback",
      v8);
  }
  else
  {
    v6 = CallbackContext[16];
    v9 = (unsigned __int64)Length >> 1;
    v10 = Buffer;
    if ( !v6 )
    {
      __fastfail(7u);
    }
    (*(void (__fastcall **)(__int64, const void **, unsigned __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v10, &v9);
  }
  return 0LL;
}
