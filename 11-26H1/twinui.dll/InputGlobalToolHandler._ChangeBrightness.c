/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall InputGlobalToolHandler::_ChangeBrightness(InputGlobalToolHandler *this, __int64 a2)
{
  unsigned __int8 **v2; // rcx
  int v3; // r8d
  unsigned __int8 *v4; // rcx
  int v5; // r8d
  unsigned __int8 v6; // dl
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_DWORD)a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      369LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      v10);
  }
  if ( !std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool(
          (_QWORD *)this + 2,
          a2,
          (unsigned int)a2) )
  {
    return 0LL;
  }
  v4 = *v2;
  v5 = v4[1] + 5 * v3;
  if ( v5 >= 100 )
  {
    v5 = 100;
  }
  v6 = 0;
  if ( v5 > 0 )
  {
    v6 = v5;
  }
  v7 = CBacklightController::SetBrightness((CBacklightController *)v4, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    382LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
