/*
 * XREFs of ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047EBC
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047484 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047CE4 (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047E60 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::_DefQueryInterface(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall ***v7)(_QWORD, GUID *); // rcx
  __int64 v8; // rax
  __int64 result; // rax

  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v4 )
    goto LABEL_18;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( !v5 )
    goto LABEL_18;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v6 )
  {
    v7 = (void (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 1);
    if ( v7 )
    {
      v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumVARIANT.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumVARIANT.Data1 )
        v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumVARIANT.Data4;
      if ( !v8 )
        (**v7)(v7, &IID_IEnumVARIANT);
    }
  }
  else
  {
LABEL_18:
    *a3 = this;
    (*(void (__fastcall **)(CDelegateAccessibleImpl *))(*(_QWORD *)this + 8LL))(this);
  }
  result = 2147500034LL;
  if ( *a3 )
    return 0LL;
  return result;
}
