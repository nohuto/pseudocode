/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18013AF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectSortByColumnCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebp
  HRESULT v7; // edi
  __int64 v9; // rax
  void *v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]

  *a4 = 1;
  v6 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  v7 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &v10);
  if ( v7 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v10 + 56LL))(v10);
    v7 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v10 + 88LL))(v10, &v11);
  }
  if ( v10 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      *a4 = 16;
      if ( (_DWORD)v12 == *((_DWORD *)this + 20) )
      {
        v9 = v11 - (_QWORD)this[8];
        if ( (IUnknown *)v11 == this[8] )
          v9 = *((_QWORD *)&v11 + 1) - (_QWORD)this[9];
        if ( !v9 )
          *a4 = 24;
      }
    }
  }
  return (unsigned int)v7;
}
