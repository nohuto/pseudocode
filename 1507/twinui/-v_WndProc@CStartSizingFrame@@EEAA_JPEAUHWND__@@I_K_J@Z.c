/*
 * XREFs of ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180264B80
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180263A68 (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180263AF8 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180263BE8 (-HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z.c)
 *     ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180263C5C (-HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z.c)
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180263D0C (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 */

LRESULT __fastcall CStartSizingFrame::v_WndProc(
        CStartSizingFrame *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        struct tagMINMAXINFO *lParam)
{
  CStartSizingFrame *v5; // rbx
  __int128 v7; // xmm1
  char *v8; // rcx
  struct tagWINDOWPOS *v9; // rdx
  struct tagPOINT v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h]

  v5 = this;
  switch ( Msg )
  {
    case 0x24u:
      return CStartSizingFrame::HandleGetMinMaxInfo(this, lParam);
    case 0x46u:
      v9 = (struct tagWINDOWPOS *)lParam;
      break;
    case 0x84u:
      v10.x = (__int16)lParam;
      v10.y = SWORD1(lParam);
      return CStartSizingFrame::HandleNCHitTest(this, v10);
    case 0x231u:
      return CStartSizingFrame::HandleEnterSizeMove(this);
    case 0x232u:
      return CStartSizingFrame::HandleExitSizeMove(this);
    case 0x401u:
      v7 = *((_OWORD *)this + 5);
      v8 = (char *)this + 64;
      v11[1] = v7;
      v11[0] = *(_OWORD *)v8;
      v12 = *((_QWORD *)v8 + 4);
      memset_0(v8, 0, 0x28uLL);
      v9 = (struct tagWINDOWPOS *)v11;
      *((_BYTE *)v5 + 204) = 0;
      this = v5;
      break;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  return CStartSizingFrame::HandleWindowPositionChanging(this, v9);
}
