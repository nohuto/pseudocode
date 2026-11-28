/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x1800C1830
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 8) != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      95LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( *((_QWORD *)a2 + 8) != *((_QWORD *)this + 8) || *((_QWORD *)a2 + 9) != *((_QWORD *)this + 9) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      100LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    JUMPOUT(0x1800C18F1LL);
  }
  v4 = *((_QWORD *)a2 + 11);
  if ( *((_QWORD *)a2 + 10) && (v5 = *((_QWORD *)this + 10)) != 0 )
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10) | v5;
  else
    *((_QWORD *)this + 10) = 0LL;
  if ( v4 && (v6 = *((_QWORD *)this + 11)) != 0 )
    *((_QWORD *)this + 11) = v4 & v6;
  else
    *((_QWORD *)this + 11) = 0LL;
  v7 = &v10;
  v8 = (unsigned __int8 *)this + 96;
  v10 = *((_BYTE *)a2 + 96);
  if ( *v8 >= v10 )
    v7 = v8;
  *v8 = *v7;
}
