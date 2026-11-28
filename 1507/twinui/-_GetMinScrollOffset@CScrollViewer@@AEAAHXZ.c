/*
 * XREFs of ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1801BBF64
 * Callers:
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x1803A46B0 (-GetScrollPercent@CScrollViewer@@UEAANXZ.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x1803A4930 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBE3C (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBED0 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

__int64 __fastcall CScrollViewer::_GetMinScrollOffset(CScrollViewer *this)
{
  _DWORD *VisibleRect; // rax
  int v3; // ebx
  _DWORD *TotalRect; // rax
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 25) + 96LL))((char *)this + 200) )
  {
    VisibleRect = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v9);
    v3 = VisibleRect[2] - *VisibleRect;
    TotalRect = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)v10);
    v5 = *TotalRect - TotalRect[2];
  }
  else
  {
    v6 = CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v10);
    v3 = *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 4);
    v7 = CScrollViewer::_GetTotalRect((__int64)this, (__int64)v9);
    v5 = *(_DWORD *)(v7 + 4) - *(_DWORD *)(v7 + 12);
  }
  return (unsigned int)(v3 + v5);
}
