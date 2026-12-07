/*
 * XREFs of ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 * Callers:
 *     ?HitTestQuery@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_HITTESTQUERY@@@Z
 * Callees:
 *     ?ChangeMouseOver@CTopLevelWindow@@AEAAXPEAVCVisual@@@Z
 *     ?DoHitTest@CTopLevelWindow@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?IsWCOSContainer@@YA_NXZ
 *     ?TransformFromParent@CVisual@@QEAA_NAEBUtagPOINT@@PEAU2@@Z
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTopLevelWindow::HitTestQuery(
        struct CVisual **this,
        const struct tagPOINT *a2,
        char a3,
        int a4,
        unsigned int *a5)
{
  CTopLevelWindow *v8; // rdi
  bool v9; // al
  unsigned int *v10; // rsi
  struct CVisual *v11; // rdx
  __int64 v12; // rdx
  struct CVisual *v13; // rcx
  struct tagPOINT v14; // [rsp+20h] [rbp-38h] BYREF
  struct tagPOINT v15; // [rsp+60h] [rbp+8h] BYREF
  struct CVisual *v16; // [rsp+68h] [rbp+10h] BYREF

  v14 = *a2;
  v16 = 0LL;
  v8 = 0LL;
  v15 = 0LL;
  if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 7 )
  {
    IsWCOSContainer();
  }
  v9 = CVisual::TransformFromParent((CVisual *)this, &v14, &v15);
  v10 = a5;
  if ( v9 )
  {
    CTopLevelWindow::DoHitTest((LONG *)this, &v15, (LONG **)&v16, a5);
    v8 = v16;
  }
  else
  {
    *a5 = 0;
  }
  CTopLevelWindow::UpdateCapturedButton((CTopLevelWindow *)this, a4);
  if ( this[90] )
  {
    v11 = 0LL;
    if ( a4 == *v10 )
    {
      v11 = this[90];
    }
  }
  else
  {
    if ( v8 == (CTopLevelWindow *)this )
    {
      v8 = 0LL;
    }
    v11 = v8;
  }
  CTopLevelWindow::ChangeMouseOver((CTopLevelWindow *)this, v11);
  v13 = this[89];
  if ( v13 )
  {
    LOBYTE(v12) = a3;
    (*(void (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)v13 + 96LL))(v13, v12);
  }
}
