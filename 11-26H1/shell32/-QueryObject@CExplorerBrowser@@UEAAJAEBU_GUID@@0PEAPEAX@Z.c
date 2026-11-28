/*
 * XREFs of ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016D750
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x18002A018 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::QueryObject(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // r9d
  __int64 v9; // rax
  char *v11; // rcx
  void **v12; // r10
  const struct _GUID *v13; // r11

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v4 )
    goto LABEL_17;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SCommDlgBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SCommDlgBrowser.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SCommDlgBrowser.SubAuthority;
  if ( !v5 )
    goto LABEL_17;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v6 )
    goto LABEL_17;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data4;
  if ( !v7 )
  {
LABEL_17:
    v11 = (char *)this - 56;
    return (unsigned int)QISearch(v11, &stru_1805F25E0, a3, a4);
  }
  v8 = -2147467259;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v9 && (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 56), 0) >= 0 )
  {
    a4 = v12;
    a3 = v13;
    return (unsigned int)QISearch(v11, &stru_1805F25E0, a3, a4);
  }
  return v8;
}
