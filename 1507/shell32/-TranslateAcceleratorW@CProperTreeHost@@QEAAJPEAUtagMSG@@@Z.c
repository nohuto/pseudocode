/*
 * XREFs of ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x1803E6440
 * Callers:
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1803DE660 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     EditBox_TranslateAcceleratorST @ 0x1805074B8 (EditBox_TranslateAcceleratorST.c)
 */

__int64 __fastcall CProperTreeHost::TranslateAcceleratorW(CProperTreeHost *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  HWND Focus; // rax
  WCHAR ClassName[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = 1;
  if ( !*((_QWORD *)this + 58) )
    *((_QWORD *)this + 58) = LoadAcceleratorsW(g_hinst, (LPCWSTR)5);
  if ( *((_QWORD *)this + 58) )
  {
    Focus = GetFocus();
    if ( !GetClassNameW(Focus, ClassName, 260) || StrCmpCW(ClassName, L"Edit") )
    {
      if ( TranslateAcceleratorW(*((HWND *)this + 49), *((HACCEL *)this + 58), a2) )
        return 0;
    }
    else
    {
      return (unsigned int)EditBox_TranslateAcceleratorST(a2);
    }
  }
  return v4;
}
