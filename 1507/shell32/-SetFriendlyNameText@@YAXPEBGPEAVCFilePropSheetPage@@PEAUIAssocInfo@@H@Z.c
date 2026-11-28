/*
 * XREFs of ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180434E14
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetFileDescription @ 0x18020BA9C (GetFileDescription.c)
 *     SetDlgItemTextWithToolTip @ 0x180329B88 (SetDlgItemTextWithToolTip.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180435030 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 */

void __fastcall SetFriendlyNameText(
        const unsigned __int16 *a1,
        struct CFilePropSheetPage *a2,
        struct IAssocInfo *a3,
        int a4)
{
  HWND DlgItem; // rax
  BOOL v7; // eax
  int v8; // [rsp+20h] [rbp-258h] BYREF
  int v9[3]; // [rsp+24h] [rbp-254h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           32LL,
           Buffer,
           v9) < 0 )
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
  }
  else
  {
    v8 = 260;
    if ( !a1 || !*a1 || !(unsigned int)GetFileDescription((__int64)a1, (__int64)Buffer, (__int64)&v8) )
      StringCchCopyW((char *)Buffer, 260LL, (char *)a2 + 1184);
  }
  SetDlgItemTextWithToolTip(*((HWND *)a2 + 2), 13153, Buffer, (HWND *)a2 + 147);
  DlgItem = GetDlgItem(*((HWND *)a2 + 2), 13155);
  v7 = IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(a2, a4, v7);
}
