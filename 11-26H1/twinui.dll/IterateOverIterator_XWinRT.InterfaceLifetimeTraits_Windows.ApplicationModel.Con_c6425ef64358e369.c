/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1e0ce85681e7cc42511015c3d6ca6ddc__&_
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1e0ce85681e7cc42511015c3d6ca6ddc___
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1e0ce85681e7cc42511015c3d6ca6ddc____(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  int i; // eax
  __int64 v6; // rax
  int v7; // ebx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  v9 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(v2 + 56))(a1, &v9);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v9) )
  {
    v7 = i;
    if ( i < 0 || !v9 )
    {
      break;
    }
    v6 = *a1;
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a2 + 104LL))(*a2, v10);
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
    if ( v7 < 0 )
    {
      break;
    }
  }
  return (unsigned int)v7;
}
