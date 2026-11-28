/*
 * XREFs of ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1803727A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180086948 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1802C57B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall COpenControlPanel::Execute(COpenControlPanel *this)
{
  int v2; // edx
  const EVENT_DESCRIPTOR *v3; // rcx

  if ( *((_QWORD *)this + 16) && (int)IUnknown_ServiceExists(*((struct IUnknown **)this - 1), &CLSID_ShellDesktop) >= 0 )
  {
    if ( !StrCmpICW(*((LPCWSTR *)this + 16), L"Microsoft.Personalization") )
    {
      v2 = 4389;
      v3 = (const EVENT_DESCRIPTOR *)&Shell32_DesktopContextMenu_Personalize_Info;
LABEL_7:
      SHTraceSQMCount(v3, v2);
      return COpenControlPanel::Open(
               (COpenControlPanel *)((char *)this + 96),
               *((const unsigned __int16 **)this + 16),
               *((unsigned __int16 **)this + 17),
               0LL);
    }
    if ( !StrCmpICW(*((LPCWSTR *)this + 16), L"Microsoft.Display") )
    {
      v2 = 4370;
      v3 = &Shell32_DesktopContextMenu_Display_Info;
      goto LABEL_7;
    }
  }
  return COpenControlPanel::Open(
           (COpenControlPanel *)((char *)this + 96),
           *((const unsigned __int16 **)this + 16),
           *((unsigned __int16 **)this + 17),
           0LL);
}
