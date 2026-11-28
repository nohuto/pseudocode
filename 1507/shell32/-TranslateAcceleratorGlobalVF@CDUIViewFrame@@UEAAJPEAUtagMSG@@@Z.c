/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F2FF0
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F30E0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800F3480 (-TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  BOOL v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    if ( a2->message == 262 && LOWORD(a2->wParam) > 0x20u )
    {
      v5 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      DirectUI::HWNDElement::FindShortcut(v5, v6, &v7, &v8, &v9, 1);
      if ( v7 )
      {
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 168LL))(v7);
        if ( !v8 )
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 296LL))(v7);
        return 0;
      }
    }
  }
  return v3;
}
