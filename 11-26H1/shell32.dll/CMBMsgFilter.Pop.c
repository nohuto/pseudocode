/*
 * XREFs of ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 * Callers:
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z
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
    FDSA_DeleteItem((__int64)this + 16);
    if ( !v2 )
    {
      if ( (*((_BYTE *)this + 520) & 4) != 0 )
      {
        CMBMsgFilter::SetHook(this, 0, 0);
      }
      *((_DWORD *)this + 130) &= 0xFFFFFFFC;
      v8 = (HWND)*((_QWORD *)this + 1);
      if ( v8 && GetCapture() == v8 )
      {
        ReleaseCapture();
      }
      *((_QWORD *)this + 1) = 0LL;
    }
  }
  return v2;
}
