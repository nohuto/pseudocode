/*
 * XREFs of ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180022F00
 * Callers:
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x180022DB8 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x18002487C (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180022FC0 (-Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)NotesManagerLogging::Provider() > 5u )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
