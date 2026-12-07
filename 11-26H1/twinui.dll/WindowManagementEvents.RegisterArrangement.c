/*
 * XREFs of ?RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::RegisterArrangement(
        WindowManagementEvents *this,
        struct IWindowManagementArrangementEvents *a2)
{
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IWindowManagementArrangementEvents *))(*(_QWORD *)a2 + 8LL))(a2);
      v5 = *((_QWORD *)this + 9);
      *((_QWORD *)this + 9) = a2;
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    return 0LL;
  }
}
