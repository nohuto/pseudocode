/*
 * XREFs of ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     NtDCompositionEnableMMCSS
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CConnection::EnableMMCSS(DirectComposition::CConnection *this, int a2)
{
  unsigned int v4; // esi
  bool v5; // bp
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v9; // eax
  bool v10; // zf
  unsigned __int8 v11; // bl
  int (*v12)(void); // rax
  void (__fastcall *v13)(_QWORD); // rax

  v4 = 0;
  v5 = 0;
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 1;
  v6 = *((unsigned int *)this + 61);
  if ( !a2 )
  {
    if ( !(_DWORD)v6 )
    {
      v4 = -1073741823;
      goto LABEL_7;
    }
    v9 = v6 - 1;
    v10 = (_DWORD)v6 == 1;
    goto LABEL_10;
  }
  if ( (_DWORD)v6 != -1 )
  {
    v9 = v6 + 1;
    v10 = (_DWORD)v6 == 0;
LABEL_10:
    v5 = v10;
    *((_DWORD *)this + 61) = v9;
    goto LABEL_11;
  }
  v4 = -1073741823;
  v9 = -1;
LABEL_11:
  if ( v5 )
  {
    v11 = v9 != 0;
    v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 3744LL);
    if ( v12 )
    {
      if ( v12() >= 0 )
      {
        v13 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 3752LL);
        if ( v13 )
        {
          v13(v11);
        }
      }
    }
    if ( DirectComposition::CConnection::IsConnected(this) )
    {
      DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
      DirectComposition::CSystemChannel::EnableMMCSS(*((DirectComposition::CSystemChannel **)this + 19), v11);
      DirectComposition::CChannel::Unlock(*((DirectComposition::CChannel **)this + 19));
    }
  }
LABEL_7:
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return v4;
}
