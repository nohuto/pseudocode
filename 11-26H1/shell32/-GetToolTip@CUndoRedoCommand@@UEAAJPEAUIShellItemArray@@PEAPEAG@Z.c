/*
 * XREFs of ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D2D10
 * Callers:
 *     <none>
 * Callees:
 *     SHGetThreadUndoManager @ 0x1800D31A0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoRedoCommand::GetToolTip(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // edi
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v11; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[1566]; // [rsp+52h] [rbp-AEh] BYREF

  v3 = *((_DWORD *)this + 9);
  memset_0(v18, 0, 0x616uLL);
  psz = 0;
  ppv = 0LL;
  v5 = SHGetThreadUndoManager(&ppv);
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v6 = *(_QWORD *)ppv;
    if ( v3 )
      v7 = (*(__int64 (__fastcall **)(void *, __int64 *))(v6 + 80))(ppv, &v14);
    else
      v7 = (*(__int64 (__fastcall **)(void *, __int64 *))(v6 + 88))(ppv, &v14);
    v15 = 0LL;
    v5 = v7;
    if ( v7 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &v15);
    v16 = 0LL;
    if ( v5 >= 0 )
    {
      if ( !v15 || (v5 = (**v15)(v15, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v16), v5 >= 0) )
      {
        if ( v16 )
          (*(void (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, &psz, 780LL, 2LL);
      }
    }
    v8 = ppv;
    ppv = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = v14;
    v14 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = v15;
    v15 = 0LL;
    if ( v10 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v10)[2])(v10);
    v11 = v16;
    v16 = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v5 >= 0 )
      return (unsigned int)SHStrDupW(&psz, a3);
  }
  return (unsigned int)v5;
}
