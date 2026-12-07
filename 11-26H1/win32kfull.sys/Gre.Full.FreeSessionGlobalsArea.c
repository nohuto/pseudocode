/*
 * XREFs of ?FreeSessionGlobalsArea@Full@Gre@@YAXXZ
 * Callers:
 *     FreeEditionSessionGlobalsArea
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall Gre::Full::FreeSessionGlobalsArea(Gre::Full *this)
{
  __int64 v1; // rcx
  __int64 SessionState; // rbx
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  void *v5; // rcx

  SessionState = W32GetSessionState(this);
  if ( *(_QWORD *)(SessionState + 96) )
  {
    v3 = *(_QWORD *)(W32GetSessionState(v1) + 96);
    v4 = *(_QWORD **)(v3 + 4832);
    if ( v4 )
    {
      NSInstrumentation::CPointerHashTable::Destroy(v4);
      *(_QWORD *)(v3 + 4832) = 0LL;
    }
    v5 = *(void **)(v3 + 4856);
    if ( v5 )
    {
      Win32FreePool(v5);
      *(_QWORD *)(v3 + 4856) = 0LL;
    }
    Win32FreePool(*(void **)(SessionState + 96));
    *(_QWORD *)(SessionState + 96) = 0LL;
  }
}
