/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD044
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803CEBDC (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180413998 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     HIDA_FillFindData @ 0x1801A7934 (HIDA_FillFindData.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x1801F3340 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18026948C (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803DBF4C (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A8244 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A830C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  BOOL v2; // edi
  unsigned int i; // esi
  void **v4; // rax
  LONG v5; // ecx
  HWND v6; // r8
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  LPCVOID dwItem1; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    return v2;
  v10 = 0;
  v2 = 1;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&dwItem1);
    if ( !(unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                          i,
                          (LPCWSTR *)v4,
                          (_WIN32_FIND_DATAW *)((char *)this + 64),
                          1) )
      break;
    if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
    {
      v2 = 0;
      break;
    }
    if ( *((_DWORD *)this + 324) && (*((_BYTE *)this + 64) & 0x10) != 0 )
    {
      v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, (const unsigned __int16 *)dwItem1);
      v5 = 4096;
LABEL_12:
      SHChangeNotify(v5, 5u, dwItem1, 0LL);
      continue;
    }
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this + 6), &phwnd);
    v6 = phwnd;
    if ( !phwnd )
    {
      v6 = (HWND)*((_QWORD *)this + 171);
      phwnd = v6;
    }
    v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, (const unsigned __int16 *)dwItem1, v6, &v10);
    if ( v10 )
    {
      v5 = 0x2000;
      goto LABEL_12;
    }
  }
  CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *(_OWORD *)((char *)this + 1316) = *((_OWORD *)this + 84);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&dwItem1);
  return v2;
}
