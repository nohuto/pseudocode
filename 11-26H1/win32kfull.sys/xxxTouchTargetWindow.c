/*
 * XREFs of xxxTouchTargetWindow
 * Callers:
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     _GetProp
 */

__int64 __fastcall xxxTouchTargetWindow(
        struct tagWND *a1,
        struct tagRECT *a2,
        struct tagPOINT *a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        __int64 a6,
        int a7)
{
  __int64 v9; // rcx
  int v12; // edi
  __int64 UserSessionState; // rax
  __int64 v15; // r9
  unsigned int Prop; // eax
  __int64 v17; // r8
  unsigned int v18; // r14d
  const struct _D3DMATRIX *v19; // rcx

  v9 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v9 + 31) & 0x10) == 0 || (*(_BYTE *)(v9 + 26) & 8) != 0 && (*(_BYTE *)(v9 + 24) & 0x20) != 0 )
  {
    return 0LL;
  }
  v12 = 1;
  if ( a7 )
  {
    if ( IsWindowCloaked(a1) )
    {
      return 0LL;
    }
    v9 = *((_QWORD *)a1 + 27);
    if ( v9 )
    {
      ApplyWindowTransform((const struct _D3DMATRIX *)v9, a3, a2, 1LL);
    }
  }
  UserSessionState = W32GetUserSessionState(v9, (_DWORD)a2, a3);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42532), 1LL, v15);
  v17 = (__int64)*a3;
  *a4 = Prop;
  v18 = BasicTargetingHitTest(a1, a2, v17, a5, a6, a7, 0LL, 4, 1, Prop, 0);
  if ( !v18 || *a5 )
  {
    v12 = 0;
  }
  ClipContact(a1, a2, v12, 0LL);
  if ( a7 )
  {
    v19 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
    if ( v19 )
    {
      ApplyWindowTransform(v19, 0LL, a2, 0LL);
    }
  }
  return v18;
}
