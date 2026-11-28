/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, void **a3)
{
  void **v3; // rsi
  __int64 v4; // rax
  const struct _GUID *v5; // rdi
  HRESULT result; // eax
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD); // rcx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  void *v11; // rcx
  IShellItem *v12; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v5 = a2;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  if ( !v4 )
  {
    *a3 = 0LL;
    v11 = (void *)*((_QWORD *)this + 145);
    if ( !v11 )
    {
      v12 = (IShellItem *)*((_QWORD *)this + 101);
      ppv = 0LL;
      result = SHCreateShellItemArrayFromShellItem(v12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
      if ( result < 0 )
        return result;
      v11 = ppv;
      *((_QWORD *)this + 145) = ppv;
    }
    *v3 = v11;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
    return 0;
  }
  result = -2147467259;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
  if ( v8 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 77);
    if ( v9 )
    {
      result = (**v9)(v9);
      if ( result < 0 )
      {
        v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 101);
        if ( v10 )
        {
          a3 = v3;
          a2 = v5;
          return (**v10)(v10, a2, a3);
        }
      }
    }
  }
  else
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 101);
    if ( v10 )
      return (**v10)(v10, a2, a3);
  }
  return result;
}
