/*
 * XREFs of ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180556578
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800D4598 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x1805575D0 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800D8840 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180556A58 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

__int64 __fastcall CMBMsgFilter::Pop(CMBMsgFilter *this, void *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  CQuickLinks *v7; // rcx
  HWND v8; // rsi

  v2 = 0;
  if ( a2 == *((void **)this + 69) && *(_QWORD *)this )
  {
    v4 = *((int *)this + 4);
    v5 = *((_QWORD *)this + 3);
    v6 = 6 * v4;
    v2 = v4 - 1;
    v7 = *(CQuickLinks **)(v5 + 48 * v4 - 48);
    if ( v7 )
    {
      CQuickLinks::Release(v7);
      *(_QWORD *)(v5 + 8 * v6 - 48) = 0LL;
    }
    FDSA_DeleteItem((char *)this + 16, v2);
    if ( !v2 )
    {
      if ( (*((_BYTE *)this + 520) & 4) != 0 )
        CMBMsgFilter::SetHook(this, 0, 0);
      *((_DWORD *)this + 130) &= 0xFFFFFFFC;
      v8 = (HWND)*((_QWORD *)this + 1);
      if ( v8 && GetCapture() == v8 )
        ReleaseCapture();
      *((_QWORD *)this + 1) = 0LL;
    }
  }
  return v2;
}
