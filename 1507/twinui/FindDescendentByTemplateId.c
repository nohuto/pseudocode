/*
 * XREFs of FindDescendentByTemplateId @ 0x180360DFC
 * Callers:
 *     BindImages @ 0x180360668 (BindImages.c)
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 *     ?GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ @ 0x180360FC8 (-GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     Template_zqzzq @ 0x18036235C (Template_zqzzq.c)
 */

__int64 __fastcall FindDescendentByTemplateId(
        DirectUI::Element *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element **a5)
{
  char v7; // bp
  int v9; // ebx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  int v12; // edx
  int v13; // ecx
  wchar_t Buffer[20]; // [rsp+40h] [rbp-68h] BYREF

  v7 = a2;
  v9 = -2147221502;
  *a5 = 0LL;
  if ( a1 )
  {
    v9 = StringCchPrintfW(Buffer, 20LL, L"%d", a2);
    if ( v9 >= 0 )
    {
      v10 = StrToID(Buffer);
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      *a5 = Descendent;
      if ( !Descendent )
      {
        if ( a3 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
          Template_zqzzq(v13, v12, *(_QWORD *)a4, *(_DWORD *)(a4 + 12), *(_QWORD *)(a4 + 16), a3, v7);
        return (unsigned int)-2147221502;
      }
    }
  }
  return (unsigned int)v9;
}
