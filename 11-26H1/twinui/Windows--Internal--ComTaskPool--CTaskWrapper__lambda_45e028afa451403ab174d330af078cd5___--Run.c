/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x180277C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800A4CF8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180276EC0 (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180278D20 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run(
        __int64 a1)
{
  _QWORD *v1; // rbx
  bool v2; // zf
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  void *v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 48) == 0;
  v3 = (_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v3);
    anonymous_namespace_::TerminateStickyApplication(v6);
LABEL_6:
    v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v1);
    return ActivateApplicationForLaunch((__int64)v7, v1[5], (__int64)v7, 0, v8, 0LL);
  }
  v9 = 0;
  v4 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v3);
  result = anonymous_namespace_::GetApplicationState((__int64)v4, &v9);
  if ( (int)result >= 0 && v9 != 1 )
    goto LABEL_6;
  return result;
}
