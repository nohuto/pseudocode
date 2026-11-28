/*
 * XREFs of ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x1800093D4
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005F070 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009304 (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009584 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CRawInputProvider::_OnRawInput(CRawInputProvider *this, HRAWINPUT hRawInput)
{
  struct tagRAWINPUT *v4; // rax
  struct tagRAWINPUT *v5; // rbx
  unsigned int pcbSize; // [rsp+50h] [rbp+18h] BYREF

  pcbSize = 24;
  if ( !GetRawInputData(hRawInput, 0x10000003u, 0LL, &pcbSize, 0x18u) )
  {
    v4 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 && GetRawInputData(hRawInput, 0x10000003u, v4, &pcbSize, 0x18u) )
    {
      if ( v5->header.dwType )
      {
        if ( v5->header.dwType == 1 )
        {
          if ( *((_BYTE *)this + 138) )
            CRawInputProvider::_OnRawKeyboardInput(this, v5);
        }
        else if ( v5->header.dwType == 2 && *((_BYTE *)this + 136) )
        {
          (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**((_QWORD **)this + 16) + 24LL))(
            *((_QWORD *)this + 16),
            v5);
        }
      }
      else if ( *((_BYTE *)this + 137) )
      {
        CRawInputProvider::_OnRawMouseInput(this, v5);
      }
    }
    operator delete(v5);
  }
}
