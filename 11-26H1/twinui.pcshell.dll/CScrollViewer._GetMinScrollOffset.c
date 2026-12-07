/*
 * XREFs of ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z
 * Callees:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollViewer::_GetMinScrollOffset(CScrollViewer *this)
{
  _DWORD *VisibleRect; // rax
  int v3; // ebx
  _DWORD *TotalRect; // rax
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 26) + 96LL))((char *)this + 208) )
  {
    VisibleRect = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v9);
    v3 = VisibleRect[2] - *VisibleRect;
    TotalRect = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)v10);
    return (unsigned int)(*TotalRect + v3 - TotalRect[2]);
  }
  else
  {
    v6 = CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v10);
    v7 = *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 4);
    v8 = CScrollViewer::_GetTotalRect((__int64)this, (__int64)v9);
    return (unsigned int)(v7 + *(_DWORD *)(v8 + 4) - *(_DWORD *)(v8 + 12));
  }
}
