/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A423C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     GetVolumeFlags @ 0x18024F5A8 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803280DC (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18032899C (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x180329674 (HIDA_FillFindData.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  unsigned int v2; // esi
  unsigned int v3; // r13d
  BOOL v4; // r12d
  int v5; // edi
  BOOL v6; // r15d
  unsigned int v7; // r14d
  DWORD FileAttributesW; // eax
  LPVOID v9; // rax
  const WCHAR *IDListPtr; // rax
  UINT v11; // r9d
  __int64 v12; // xmm1_8
  int v13; // eax
  SHFILEINFOW psfi; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR FileName[264]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR v17; // [rsp+508h] [rbp+400h] BYREF
  _BYTE v18[526]; // [rsp+50Ah] [rbp+402h] BYREF
  WCHAR String1; // [rsp+718h] [rbp+610h] BYREF
  _BYTE v20[526]; // [rsp+71Ah] [rbp+612h] BYREF

  v2 = 0;
  String1 = 0;
  memset_0(v20, 0, 0x206uLL);
  v17 = 0;
  memset_0(v18, 0, 0x206uLL);
  v3 = -1;
  v4 = 1;
  v5 = -1;
  v6 = 0;
  v7 = 0;
  while ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 226) + 1152LL), v2, FileName, 0LL, 0) )
  {
    FileAttributesW = GetFileAttributesW(FileName);
    v3 &= FileAttributesW;
    v7 |= FileAttributesW;
    if ( !v6 )
    {
      v9 = GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 226) + 1152LL));
      IDListPtr = (const WCHAR *)IDA_GetIDListPtr(v9, v2);
      SHGetFileInfoW_0(IDListPtr, 0, &psfi, v11, 0x408u);
      if ( String1 )
        v6 = lstrcmpW(&String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)&String1, 260LL, (char *)psfi.szTypeName);
    }
    v5 &= GetVolumeFlags((char *)FileName, (LPWSTR)this + 854, 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW(FileName);
      if ( v17 )
        v4 = lstrcmpiW(&v17, FileName) == 0;
      else
        StringCchCopyW((char *)&v17, 260LL, (char *)FileName);
    }
    ++v2;
  }
  if ( (v5 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_DWORD *)this + 138) = 1;
  if ( (v5 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 226) + 1172LL) = 1;
  if ( (v5 & 0x40) != 0 )
    *((_DWORD *)this + 140) = 1;
  if ( (v7 & 0x10) != 0 )
    *((_DWORD *)this + 455) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v3, v7);
  v12 = *((_QWORD *)this + 230);
  v13 = *((_DWORD *)this + 462);
  *(_OWORD *)((char *)this + 1852) = *((_OWORD *)this + 114);
  *(_QWORD *)((char *)this + 1868) = v12;
  *((_DWORD *)this + 469) = v13;
  if ( v4 )
  {
    LoadStringW(g_hinst, 0x2202u, FileName, 261);
    StringCchCatW(FileName, 261LL, (char *)&v17);
    StringCchCopyW((char *)this + 24, 260LL, (char *)&v17);
  }
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  return 1LL;
}
