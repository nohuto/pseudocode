/*
 * XREFs of ?CloakView@ViewCloakDispatcher@KeyboardHosting@@UEAAJPEAUTextUIViewInfo@2@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::ViewCloakDispatcher::CloakView(
        KeyboardHosting::ViewCloakDispatcher *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        unsigned __int8 a3)
{
  __int64 result; // rax
  HWND v4; // rcx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 8) == 1 )
    {
      v7 = *((_QWORD *)a2 + 8);
      if ( v7 )
      {
        try
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
          v10 = v8;
          if ( v8 >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              33LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
              (const char *)(unsigned int)v8);
            result = v10;
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2F,
                                 (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
                                 v9);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          32LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
          (const char *)0x8007139FLL);
        return 2147947423LL;
      }
    }
    else if ( *((_BYTE *)a2 + 8) == 2 )
    {
      v4 = (HWND)*((_QWORD *)a2 + 10);
      if ( v4 )
      {
        pvAttribute = a3;
        v5 = DwmSetWindowAttribute(v4, 0xDu, &pvAttribute, 4u);
        v6 = v5;
        if ( v5 >= 0 )
        {
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            40LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
            (const char *)(unsigned int)v5);
          return v6;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          38LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
          (const char *)0x8007139FLL);
        return 2147947423LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        45LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
        (const char *)0x8007139FLL);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      26LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewcloakdispatcher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
