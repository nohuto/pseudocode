/*
 * XREFs of ??1CConnection@DirectComposition@@AEAA@XZ
 * Callers:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     NtDCompositionConfirmFrame
 *     NtDCompositionGetFrameLegacyTokens
 * Callees:
 *     ??1CChannelGroup@DirectComposition@@QEAA@XZ
 *     ??1CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?CleanupRemoteTextures@CConnection@DirectComposition@@AEAAXXZ
 *     ?DiscardAllCompositionFrames@CConnection@DirectComposition@@AEAAXXZ
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::~CConnection(char **this)
{
  char *v2; // rcx
  DirectComposition::CChannel *v3; // rcx
  _ERESOURCE *v4; // rcx
  char *v5; // rcx
  PERESOURCE *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rsi

  DirectComposition::CConnection::DiscardAllCompositionFrames((DirectComposition::CConnection *)this);
  v2 = this[24];
  if ( v2 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v3 = (DirectComposition::CChannel *)this[19];
  if ( v3 )
  {
    DirectComposition::CChannel::Release(v3);
  }
  v4 = (_ERESOURCE *)this[2];
  if ( v4 )
  {
    ExDeleteResourceLite(v4);
    GreDeleteFastMutex(this[2]);
  }
  v5 = this[37];
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = (PERESOURCE *)(this + 19853);
  if ( this[19853] )
  {
    DirectComposition::CConnection::CleanupRemoteTextures((DirectComposition::CConnection *)this);
    ExDeleteResourceLite(*v6);
    GreDeleteFastMutex((char *)*v6);
  }
  Gre::SectionObj::~SectionObj((void **)this);
  v9 = 300LL;
  do
  {
    v6 -= 66;
    DirectComposition::CConnection::CFrameStats::~CFrameStats((DirectComposition::CConnection::CFrameStats *)v6, v7, v8);
    --v9;
  }
  while ( v9 );
  DirectComposition::CChannelGroup::~CChannelGroup((DirectComposition::CChannelGroup *)(this + 3));
}
