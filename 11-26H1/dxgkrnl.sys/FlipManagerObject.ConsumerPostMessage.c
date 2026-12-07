/*
 * XREFs of ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 * Callers:
 *     NtFlipObjectConsumerPostMessage
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerPostMessage@CFlipManager@@QEAAXPEAVCFlipConsumerMessage@@PEAPEAUPresentedContentOverlayInfo@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall FlipManagerObject::ConsumerPostMessage(FlipManagerObject *this, struct CFlipConsumerMessage *a2)
{
  unsigned __int64 *v2; // rdi
  int v5; // r14d
  unsigned int v6; // r12d
  struct PresentedContentOverlayInfo *v7; // r13
  int SessionTokenManager; // ebp
  struct PresentedContentOverlayInfo *v9; // rbx
  __int64 Win32kImportTable; // rax
  struct PresentedContentOverlayInfo *v12; // [rsp+80h] [rbp+8h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 40);
  v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    CFlipManager::ConsumerPostMessage((FlipManagerObject *)((char *)this + 32), a2, &v12);
    v6 = *((_DWORD *)this + 100);
    CPushLock::ReleaseLock(v2);
    v7 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      SessionTokenManager = DxgkGetSessionTokenManager(&v12);
      if ( SessionTokenManager < 0
        || (v9 = v12,
            (*(void (__fastcall **)(struct PresentedContentOverlayInfo *))(*(_QWORD *)v12 + 16LL))(v12),
            SessionTokenManager = (*(__int64 (__fastcall **)(struct PresentedContentOverlayInfo *, FlipManagerObject *, struct PresentedContentOverlayInfo *, _QWORD))(*(_QWORD *)v9 + 200LL))(
                                    v9,
                                    this,
                                    v7,
                                    *((_QWORD *)v7 + 3)),
            (*(void (__fastcall **)(struct PresentedContentOverlayInfo *))(*(_QWORD *)v9 + 24LL))(v9),
            (*(void (__fastcall **)(struct PresentedContentOverlayInfo *))(*(_QWORD *)v9 + 8LL))(v9),
            Win32kImportTable = DxgkGetWin32kImportTable(),
            (*(void (__fastcall **)(_QWORD, struct PresentedContentOverlayInfo *, _QWORD, _QWORD))(Win32kImportTable
                                                                                                 + 408))(
              v6,
              v7,
              *((_QWORD *)v7 + 3),
              (unsigned int)SessionTokenManager),
            SessionTokenManager < 0) )
      {
        if ( (int)CPushLock::AcquireLockExclusive(v2) >= 0 )
        {
          CFlipManager::MarkAsLost((__int64)this + 32, SessionTokenManager, 19, 0LL);
          CPushLock::ReleaseLock(v2);
        }
      }
    }
  }
  return (unsigned int)v5;
}
