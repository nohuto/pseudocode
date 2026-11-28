/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180275020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180275CD8 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MsaWindowManagerImpl::AppClosing(MsaWindowManagerImpl *this, struct IImmersiveApplication *a2)
{
  MsaWindowManagerImpl *v2; // rdi
  __int64 v4; // rax
  int v5; // eax
  _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = (MsaWindowManagerImpl *)((char *)this - 104);
  if ( *((_DWORD *)this + 14) )
  {
    v4 = *(_QWORD *)a2;
    v10 = 0;
    v5 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(v4 + 88))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v10);
    if ( v5 >= 0 )
    {
      if ( v10 )
      {
        v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
        EnterCriticalSection(v6);
        v11 = v6;
        v7 = MsaWindowManagerImpl::_NotifyAppClosingListeners(v2);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB4,
            (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)(unsigned int)v7);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v11);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAD,
        (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  return 0LL;
}
