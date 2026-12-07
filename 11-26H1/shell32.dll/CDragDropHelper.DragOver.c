/*
 * XREFs of ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragMove
 * Callees:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDragDropHelper::DragOver(CDragDropHelper *this, struct tagPOINT *a2)
{
  CDragDropHelper *v4; // rdi
  HWND v5; // rcx
  HWND v6; // rcx
  HDC DC; // r14
  int v8; // ecx
  LONG v9; // r8d
  int v10; // eax
  LONG v11; // r9d
  __int64 v12; // rcx
  HWND v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  BLENDFUNCTION pblend[2]; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  POINT pptSrc; // [rsp+60h] [rbp-20h] BYREF
  POINT pptDst; // [rsp+68h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v4 = (CDragDropHelper *)((char *)this - 8);
  v5 = (HWND)*((_QWORD *)this + 2);
  if ( v5 )
  {
    *(struct tagPOINT *)&pblend[0].BlendOp = *a2;
    ScreenToClient(v5, (LPPOINT)pblend);
    CDragDropHelper::_AutoScroll(v4, v14, (const struct tagPOINT *)pblend);
    if ( *(_QWORD *)((char *)this + 8 * *((int *)this + 314) + 1268) != *(_QWORD *)&pblend[0].BlendOp )
    {
      SetTimer(*((HWND *)this + 5), 1uLL, 0, 0LL);
    }
  }
  v6 = (HWND)*((_QWORD *)this + 5);
  if ( v6 )
  {
    SetWindowPos(v6, 0LL, 0, 0, 0, 0, 0x57u);
    DC = GetDC(*((HWND *)this + 5));
    if ( DC )
    {
      Point = *a2;
      pblend[0] = (BLENDFUNCTION)33488896;
      pptSrc = 0LL;
      GetCursorPos(&Point);
      v8 = *((_DWORD *)this + 36);
      v9 = Point.x - *((_DWORD *)this + 24) - v8;
      v10 = *((_DWORD *)this + 37);
      v11 = Point.y - *((_DWORD *)this + 25) - v10;
      pptDst.x = v9;
      pptDst.y = v11;
      if ( v8 > 0 || v10 > 0 )
      {
        SetWindowPos(*((HWND *)this + 5), 0LL, v9, v11, 0, 0, 0x1Du);
        CDragDropHelper::_AddInfoToWindow(v4, v15, v16);
      }
      UpdateLayeredWindow(
        *((HWND *)this + 5),
        DC,
        &pptDst,
        (SIZE *)this + 17,
        *(HDC *)((char *)this + (*((_QWORD *)this + 15) != 0LL ? 0x38 : 0) + 56),
        &pptSrc,
        *((_DWORD *)this + 22),
        pblend,
        2u);
      ReleaseDC(*((HWND *)this + 5), DC);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(
          v12,
          &Shell32_DragDropHelper_UpdateLayeredWindow,
          *((unsigned int *)this + 45));
      }
    }
  }
  CDragDropHelper::_ExtractContinualData(v4);
  return 0LL;
}
