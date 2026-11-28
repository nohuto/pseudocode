/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180422620
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x180423BA8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1801BA61C (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x1804242CC (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x1804243F0 (-_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805A3A98 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeAutorun(CAutoplayHandler *this, const unsigned __int16 *a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int inited; // edi
  struct CMtPtLocal *v8; // rsi
  CRegSupport *v9; // rcx
  int v10; // eax
  const unsigned __int16 *FileNameW; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CMtPtLocal *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v18[272]; // [rsp+2D0h] [rbp+1D0h] BYREF

  LoadStringW(g_hinst, ((a3 & 6) != 0) + 17419, Buffer, 64);
  inited = _AllocString<CTCoAllocPolicy>(v6, v5, Buffer, (_QWORD *)this + 3);
  if ( inited >= 0 )
  {
    inited = CAutoplayHandler::InitializeStatic(this, L"MSAutoRun");
    if ( inited >= 0 )
    {
      v15[0] = 0LL;
      if ( (int)CMountPoint::GetMountPoint(a2, 1u, v15) >= 0 )
      {
        v8 = v15[0];
        v9 = v15[0];
        LODWORD(v15[0]) = 260;
        if ( (unsigned int)CRegSupport::RSGetTextValue(
                             v9,
                             L"shell\\AutoRun",
                             L"ShellExecute",
                             pszPath,
                             (const unsigned int *)v15)
          || (LODWORD(v15[0]) = 260,
              v10 = CRegSupport::RSGetTextValue(v8, L"shell\\AutoRun\\command", 0LL, pszPath, (const unsigned int *)v15),
              inited = v10 == 0 ? 0x80004005 : 0,
              v10) )
        {
          PathRemoveArgsW(pszPath);
          PathUnquoteSpacesW(pszPath);
          FileNameW = PathFindFileNameW(pszPath);
          inited = CAutoplayHandler::_InitAutorunAction(this, v8, FileNameW);
          if ( inited >= 0 )
            inited = CAutoplayHandler::_InitAutorunProvider(this, pszPath);
        }
        if ( CMtPtLocal::GetAutorunIcon(v8, v18, 0x110u) >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 5));
          _AllocString<CTCoAllocPolicy>(v13, v12, v18, (_QWORD *)this + 5);
        }
        CMountPoint::Release(v8);
      }
    }
  }
  return (unsigned int)inited;
}
