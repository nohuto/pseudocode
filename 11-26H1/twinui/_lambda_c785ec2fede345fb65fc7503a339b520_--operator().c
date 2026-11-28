/*
 * XREFs of _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180056A2C
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180054C90 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x180055140 (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_c785ec2fede345fb65fc7503a339b520_::operator()(_DWORD **a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( **a1 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2), (int)result >= 0) )
  {
    if ( *a1[1] || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2), (int)result >= 0) )
    {
      if ( *a1[2] || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2), (int)result >= 0) )
      {
        if ( !*a1[3] )
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
      }
    }
  }
  return result;
}
