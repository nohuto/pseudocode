/*
 * XREFs of ?AllocateSessionGlobalsArea@Full@Gre@@YA_NXZ
 * Callers:
 *     AllocateEditionSessionGlobalsArea
 * Callees:
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?InitializeGlobals@Font@Gre@@YAXAEAUGLOBALS@12@@Z
 */

char __fastcall Gre::Full::AllocateSessionGlobalsArea(Gre::Full *this)
{
  __int64 v1; // rcx
  __int64 SessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct Gre::Font::GLOBALS *v8; // rdx
  struct NSInstrumentation::CPointerHashTable *v9; // rax
  ULONG *v10; // rax

  if ( (unsigned int)UserIsCurrentSessionHostServiceSession(this) )
  {
    Gre::Full::XSGLOBALS::GreSystemProcessCalloutLock = 0LL;
  }
  SessionState = W32GetSessionState(v1);
  v3 = Win32AllocPoolZInit(24312LL, 860309319LL);
  *(_QWORD *)(SessionState + 96) = v3;
  if ( !v3 )
  {
    return 0;
  }
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 96);
  *(_DWORD *)(v5 + 92) = 1;
  *(_DWORD *)(v5 + 124) = 1;
  *(_DWORD *)(v5 + 136) = 1;
  *(_DWORD *)(v5 + 140) = 1;
  *(_QWORD *)(v5 + 4656) = -1LL;
  v7 = W32GetSessionState(v6);
  Gre::Font::InitializeGlobals((Gre::Font *)(*(_QWORD *)(v7 + 96) + 4864LL), v8);
  *(_DWORD *)(v5 + 4712) = -1;
  *(_QWORD *)(v5 + 4720) = -1LL;
  *(_DWORD *)(v5 + 4740) = 1;
  *(_DWORD *)(v5 + 4772) = 15;
  v9 = NSInstrumentation::CPointerHashTable::Create();
  *(_QWORD *)(v5 + 4832) = v9;
  if ( !v9 )
  {
    return 0;
  }
  v10 = (ULONG *)Win32AllocPoolZInit(4096LL, 860309319LL);
  *(_QWORD *)(v5 + 4856) = v10;
  if ( !v10 )
  {
    return 0;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v5 + 4840), v10, 0x8000u);
  return 1;
}
