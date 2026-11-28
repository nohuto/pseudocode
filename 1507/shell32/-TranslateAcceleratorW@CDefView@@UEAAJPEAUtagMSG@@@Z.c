/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800820E0
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800F34E0 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x18027CDD0 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  __int64 v4; // r14
  UINT message; // eax
  char v6; // di
  HWND Focus; // rax
  __int64 result; // rax

  if ( (*((_BYTE *)this + 792) & 0x20) != 0
    || (v4 = *((_QWORD *)this + 126)) != 0
    && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 56LL))(*((_QWORD *)this + 126)) )
  {
    if ( a2->message - 256 <= 2 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0LL;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    message = a2->message;
    if ( message == 256 || message - 258 <= 7 )
    {
      v6 = 1;
      *((_DWORD *)this + 355) = 5;
    }
    else
    {
      v6 = 0;
    }
    if ( !*((_DWORD *)this + 353)
      && *((_QWORD *)this + 79)
      && (Focus = GetFocus(), !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 79), Focus))
      && TranslateAcceleratorW(*((HWND *)this + 78), *((HACCEL *)this + 80), a2) )
    {
      result = 0LL;
    }
    else
    {
      result = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 151), a2);
    }
    if ( v6 )
      *((_DWORD *)this + 355) = 0;
  }
  return result;
}
