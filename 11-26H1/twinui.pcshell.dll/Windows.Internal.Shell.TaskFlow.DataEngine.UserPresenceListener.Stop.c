/*
 * XREFs of ?Stop@UserPresenceListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener::Stop(
        Windows::Internal::Shell::TaskFlow::DataEngine::UserPresenceListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( *((_DWORD *)this + 22) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 40LL))(*((_QWORD *)this + 10));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          85LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\userpresencelistener.cpp",
          (const char *)(unsigned int)v5,
          v7);
      }
      *((_DWORD *)this + 22) = 0;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B,
                           (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\userpresencelistener.cpp",
                           a4);
  }
  return result;
}
