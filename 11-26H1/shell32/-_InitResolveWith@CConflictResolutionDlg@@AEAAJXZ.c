/*
 * XREFs of ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C18D8
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C1B18 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803C0648 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180543BBC (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z @ 0x180543C90 (-GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitResolveWith(HDPA *this)
{
  int ShellItems; // ebx
  unsigned int v3; // r8d
  DirectUI::Element *v4; // rcx
  const unsigned __int16 *ContentString; // rax
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem **v8; // [rsp+28h] [rbp-D8h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp+150h] BYREF

  ShellItems = 1;
  if ( !*((_BYTE *)this + 356) )
  {
    v7 = 0;
    v8 = 0LL;
    ShellItems = CConflictResolutionDlg::_GetShellItems(this, &v7, &v8);
    if ( ShellItems >= 0 )
    {
      v9 = 0LL;
      ShellItems = GetReconcilerClsid(v8, v7, &v9);
      if ( ShellItems >= 0 )
      {
        ShellItems = GetReconcilerName(&v9, v11, v3);
        if ( ShellItems >= 0 )
        {
          v4 = this[41];
          v8 = 0LL;
          ContentString = DirectUI::Element::GetContentString(v4, (struct DirectUI::Value **)&v8);
          if ( ContentString )
          {
            ShellItems = StringCchPrintfW(v10, 0x104uLL, ContentString, v11);
            if ( ShellItems >= 0 )
            {
              ShellItems = DirectUI::Element::SetContentString(this[41], v10);
              DirectUI::Element::SetAccName(this[41], v10);
            }
            DirectUI::Value::Release((DirectUI::Value *)v8);
          }
        }
      }
    }
  }
  return (unsigned int)ShellItems;
}
