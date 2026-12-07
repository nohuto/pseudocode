/*
 * XREFs of ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ??2CTransitionWindowSnapshot@@KAPEAX_K@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTransitionWindowSnapshot::Create(
        struct CTopLevelWindow *this,
        struct CVisual *a2,
        const struct tagRECT *a3,
        struct CTransitionWindowSnapshot **a4)
{
  CTransitionWindowSnapshot *v8; // rax
  CTransitionWindowSnapshot *v9; // rbx
  unsigned int v10; // edi
  CTopLevelWindow *v12; // rcx
  struct CWindowData *WindowData; // rax
  int v14; // r8d
  signed __int32 v15; // eax
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = (CTransitionWindowSnapshot *)CTransitionWindowSnapshot::operator new();
  if ( v8 && (v9 = CTransitionWindowSnapshot::CTransitionWindowSnapshot(v8)) != 0LL )
  {
    rc = 0LL;
    if ( a3 )
    {
      rc = *a3;
      CTopLevelWindow::GetWindowData(this);
      WindowData = CTopLevelWindow::GetWindowData(v12);
      OffsetRect(&rc, *((_DWORD *)WindowData + 12), v14);
    }
    else
    {
      rc = (tagRECT)*((_OWORD *)CTopLevelWindow::GetWindowData(this) + 3);
    }
    v15 = CTransitionWindowSnapshot::Initialize(v9, this, a2, &rc);
    v10 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010360C, 1LL, v15, 0x2Au, 0LL);
    }
    else
    {
      *a4 = v9;
      CBaseObject::AddRef(v9);
    }
    CBaseObject::Release(v9);
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010360C, 1LL, 0x8007000E, 0x1Cu, 0LL);
  }
  return v10;
}
