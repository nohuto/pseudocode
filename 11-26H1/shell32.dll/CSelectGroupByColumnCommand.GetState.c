/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        CSelectGroupByColumnCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT v6; // ebx
  void *v7; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  void *v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  *a4 = 16;
  v13 = 0LL;
  if ( *((_DWORD *)this + 20) )
  {
    goto LABEL_2;
  }
  v9 = *((_QWORD *)this + 8) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( !v9 )
  {
    v9 = *((_QWORD *)this + 9) - *(_QWORD *)PKEY_Null.fmtid.Data4;
  }
  if ( v9
    || IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &v13) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v13 + 80LL))(v13) )
  {
LABEL_2:
    v12 = 0LL;
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppvOut);
    v7 = ppvOut;
    if ( v6 >= 0 )
    {
      v6 = -2147467262;
      v12 = 0LL;
      if ( ppvOut )
      {
        v10 = 0LL;
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v10);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 &SID_ViewSettings,
                 &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                 &v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v7 = ppvOut;
      }
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v15 = 0;
      LODWORD(ppvOut) = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, void **))(*(_QWORD *)v12 + 24LL))(v12, &v14, &ppvOut);
      if ( v6 >= 0 && v15 == *((_DWORD *)this + 20) && IsEqualGUID(&v14, (_QWORD *)this + 8) )
      {
        *a4 |= 8u;
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v6 = 0;
    *a4 |= 2u;
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
