/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180053A88
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800535E0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___ @ 0x180053B14 (CRawInputProvider--_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___.c)
 *     CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___ @ 0x1800B5424 (CRawInputProvider--_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___.c)
 */

void __fastcall CRawInputProvider::_OnRawKeyboardInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  ULONG ulRawButtons; // eax
  USHORT usButtonData; // [rsp+38h] [rbp+10h] BYREF
  USHORT *p_usButtonData; // [rsp+40h] [rbp+18h] BYREF

  usButtonData = a2->data.mouse.usButtonData;
  if ( MapVirtualKeyW(usButtonData, 0) )
  {
    ulRawButtons = a2->data.mouse.ulRawButtons;
    if ( ulRawButtons == 256 || ulRawButtons == 260 )
    {
      p_usButtonData = &usButtonData;
      CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___(this, &p_usButtonData);
    }
    else if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
    {
      p_usButtonData = &usButtonData;
      CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___(this, &p_usButtonData);
    }
  }
}
