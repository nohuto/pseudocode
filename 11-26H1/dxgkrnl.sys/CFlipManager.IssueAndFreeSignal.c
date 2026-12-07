/*
 * XREFs of ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callers:
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::IssueAndFreeSignal(
        CFlipManager *this,
        struct CFlipManagerSignal *a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // r15
  int SessionTokenManager; // ebp
  unsigned __int64 v10; // rax
  __int64 *v11; // r14
  char *v12; // r8
  __int64 Win32kImportTable; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  CFlipManager::PresentHistory *v17; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  __int64 *v19; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0LL;
  SessionTokenManager = 0;
  if ( *((_BYTE *)a2 + 64) )
  {
    v10 = *((_QWORD *)a2 + 7);
    if ( v10 > 1 )
    {
      v19 = 0LL;
      v4 = v10 - 1;
      if ( a3 )
      {
        SessionTokenManager = DxgkGetSessionTokenManager(&v19);
        if ( SessionTokenManager >= 0 )
        {
          v11 = v19;
          v12 = (char *)this + 328;
          if ( a4 )
          {
            SessionTokenManager = (*(__int64 (__fastcall **)(__int64 *, char *, __int64, char *))(*v19 + 192))(
                                    v19,
                                    (char *)this - 32,
                                    a3 - 1,
                                    (char *)this + 328);
            Win32kImportTable = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(Win32kImportTable + 400))(
              *((unsigned int *)this + 92),
              *((_QWORD *)a2 + 7),
              a3 - 1,
              (unsigned int)SessionTokenManager);
            if ( SessionTokenManager < 0 )
            {
              goto LABEL_9;
            }
            v12 = (char *)this + 328;
          }
          v14 = *((_QWORD *)a2 + 3);
          v15 = *v11;
          *((_QWORD *)a2 + 3) = 0LL;
          SessionTokenManager = (*(__int64 (__fastcall **)(__int64 *, char *, char *, _QWORD, __int64, __int64))(v15 + 208))(
                                  v11,
                                  (char *)this - 32,
                                  v12,
                                  *((_QWORD *)this + 38),
                                  v14,
                                  v4);
LABEL_9:
          (*(void (__fastcall **)(__int64 *))(*v11 + 8))(v11);
          if ( SessionTokenManager >= 0 )
          {
            goto LABEL_13;
          }
        }
      }
      else
      {
        SessionTokenManager = -1073741823;
      }
      CFlipManager::MarkAsLost((__int64)this, SessionTokenManager, 18, v4);
    }
  }
LABEL_13:
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 7);
  v16 = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, __int64, bool, _QWORD))(v16 + 232))(
    *((unsigned int *)this + 92),
    v4,
    *((_BYTE *)a2 + 64) == 0,
    (unsigned int)SessionTokenManager);
  v17 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
  ++*((_QWORD *)this + 33);
  if ( v17 )
  {
    NextEntry = CFlipManager::PresentHistory::GetNextEntry(v17);
    *(_QWORD *)NextEntry = a3;
    *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 7);
    *((_DWORD *)NextEntry + 10) = (*((_BYTE *)a2 + 64) != 0) + 13;
  }
  (**(void (__fastcall ***)(struct CFlipManagerSignal *, __int64))a2)(a2, 1LL);
}
