/*
 * XREFs of ??1InkProcessor@@AEAA@XZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsCurrentSessionHostServiceSession
 */

void __fastcall InkProcessor::~InkProcessor(InkProcessor *this)
{
  InkFeedbackServer *v2; // rcx
  InkProcessor *v3; // rbx
  _LIST_ENTRY *v4; // rdx
  InkProcessor *v5; // rax
  __int64 v6; // rdx
  REGHANDLE v7; // rcx
  struct _LIST_ENTRY v8; // [rsp+30h] [rbp+8h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v3 = (InkProcessor *)*((_QWORD *)this + 2);
  while ( v3 != (InkProcessor *)((char *)this + 16) )
  {
    v4 = (_LIST_ENTRY *)((char *)v3 - 88);
    v5 = v3;
    v3 = *(InkProcessor **)v3;
    v8.Flink = v4;
    v6 = ((unsigned __int64)v5 - 56) & -(__int64)(v4 != 0LL);
    if ( *(_QWORD *)(v6 + 8) )
    {
      InkFeedbackServer::RemoveInkFeedbackProvider(v2, (ListEntry ***)v6);
    }
    InkProcessor::UnlinkAndReleaseInkDevice(v2, &v8);
  }
  if ( *((_QWORD *)this + 5) )
  {
    InkFeedbackServer::RemoveInkFeedbackProvider(v2, (ListEntry ***)this + 4);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v7 = qword_1403B0BC0;
    qword_1403B0BC0 = 0LL;
    dword_1403B0BA0 = 0;
    EtwUnregister(v7);
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  *((_QWORD *)this + 4) = &InkFeedbackProviderBase::`vftable';
}
