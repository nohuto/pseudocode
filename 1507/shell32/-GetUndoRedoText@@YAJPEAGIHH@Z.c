/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180379A18
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18021A348 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180379980 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x180016370 (SHGetThreadUndoManager.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v4; // rsi
  int v9; // edi
  __int64 v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r14
  int v13; // eax
  int v14; // eax
  __int64 v15; // rsi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rsi
  __int64 v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0LL;
  *a1 = 0;
  ppv = 0LL;
  v9 = SHGetThreadUndoManager(&ppv);
  if ( v9 >= 0 )
  {
    v19 = 0LL;
    v10 = *(_QWORD *)ppv;
    if ( a4 )
      v11 = (*(__int64 (__fastcall **)(void *, __int64 *))(v10 + 80))(ppv, &v19);
    else
      v11 = (*(__int64 (__fastcall **)(void *, __int64 *))(v10 + 88))(ppv, &v19);
    v21 = 0LL;
    v9 = v11;
    v12 = 0LL;
    if ( v11 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v19 + 24LL))(v19, 1LL, &v21);
      v12 = v21;
      v9 = v13;
    }
    v22 = 0LL;
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        v14 = (**v12)(v12, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v22);
        v4 = v22;
        v9 = v14;
      }
      if ( v9 >= 0 && v4 )
        (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, a1, a2, a3);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
    v15 = v19;
    v19 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v21;
    v21 = 0LL;
    if ( v16 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v16)[2])(v16);
    v17 = v22;
    v22 = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
