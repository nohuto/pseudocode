/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x180042850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 i; // rax

  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * i) == (_DWORD)a2 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 6) + 24LL))(
        *((_QWORD *)this + 6),
        a2,
        a3,
        a4);
      return 0LL;
    }
  }
  return 0LL;
}
