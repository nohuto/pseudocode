/*
 * XREFs of ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z
 *     ?GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::_InitResolveWith(CConflictResolutionDlg *this)
{
  int ShellItems; // ebx
  __int64 v3; // rcx
  const unsigned __int16 *ContentString; // rax
  unsigned int v6; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem **v7; // [rsp+28h] [rbp-D8h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[264]; // [rsp+250h] [rbp+150h] BYREF

  ShellItems = 1;
  if ( !*((_BYTE *)this + 356) )
  {
    v6 = 0;
    v7 = 0LL;
    ShellItems = CConflictResolutionDlg::_GetShellItems((HDPA *)this, &v6, &v7);
    if ( ShellItems >= 0 )
    {
      v8 = 0LL;
      ShellItems = GetReconcilerClsid(v7, v6, &v8);
      if ( ShellItems >= 0 )
      {
        ShellItems = GetReconcilerName(&v8, v10);
        if ( ShellItems >= 0 )
        {
          v3 = *((_QWORD *)this + 41);
          v7 = 0LL;
          ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString(v3, (__int64)&v7);
          if ( ContentString )
          {
            ShellItems = StringCchPrintfW(v9, 0x104uLL, ContentString, v10);
            if ( ShellItems >= 0 )
            {
              ShellItems = DirectUI::Element::SetContentString(*((_QWORD *)this + 41), (__int64)v9);
              DirectUI::Element::SetAccName(*((_QWORD *)this + 41), (__int64)v9);
            }
            DirectUI::Value::Release((__int64)v7);
          }
        }
      }
    }
  }
  return (unsigned int)ShellItems;
}
