/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800D2FF4
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1800D2AF8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x180349200 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x1800D31A0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v14; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  *a1 = 0;
  ppv = 0LL;
  v8 = SHGetThreadUndoManager(&ppv);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v9 = *(_QWORD *)ppv;
    if ( a4 )
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 80))(ppv, &v17);
    else
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 88))(ppv, &v17);
    v18 = 0LL;
    v8 = v10;
    if ( v10 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, 1LL, &v18);
    v19 = 0LL;
    if ( v8 >= 0 )
    {
      if ( !v18 || (v8 = (**v18)(v18, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v19), v8 >= 0) )
      {
        if ( v19 )
          (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, a1, a2, a3);
      }
    }
    v11 = ppv;
    ppv = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = v17;
    v17 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = v18;
    v18 = 0LL;
    if ( v13 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
    v14 = v19;
    v19 = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
