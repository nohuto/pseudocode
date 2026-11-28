/*
 * XREFs of ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x180279C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ContextMenu_GetCommandStringVerb @ 0x180513824 (ContextMenu_GetCommandStringVerb.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetCommandVerb(
        CJumpViewContextMenuWrapper *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int CommandStringVerb; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-248h]
  unsigned __int16 v14; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v15[526]; // [rsp+32h] [rbp-236h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0LL;
  v14 = 0;
  memset_0(v15, 0, 0x206uLL);
  CommandStringVerb = ContextMenu_GetCommandStringVerb(*((_QWORD *)this + 3), a2, &v14, 260LL);
  v9 = CommandStringVerb;
  if ( CommandStringVerb < 0 )
  {
    v10 = 71LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)CommandStringVerb);
    return v9;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&v15[2 * v11 - 2] );
  CommandStringVerb = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, &v14, v11, v13, a3);
  v9 = CommandStringVerb;
  if ( CommandStringVerb < 0 )
  {
    v10 = 72LL;
    goto LABEL_7;
  }
  return v9;
}
