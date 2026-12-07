/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayHandler::InitializeAutorun(CAutoplayHandler *this, WCHAR *a2, char a3)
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
      if ( (int)CMountPoint::GetMountPoint(a2, 1, v15) >= 0 )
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
          inited = CAutoplayHandler::_InitAutorunAction((LPVOID *)this, v8, FileNameW);
          if ( inited >= 0 )
          {
            inited = CAutoplayHandler::_InitAutorunProvider(this, pszPath);
          }
        }
        if ( (int)CMtPtLocal::GetAutorunIcon(v8, v18) >= 0 )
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
