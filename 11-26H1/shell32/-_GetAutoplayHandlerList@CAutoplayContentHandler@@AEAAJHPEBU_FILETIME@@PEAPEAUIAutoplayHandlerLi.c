/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180178F3C
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804212E0 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804220E0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180422270 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1801791F0 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180179354 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x18017949C (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x180230600 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180230BE0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x180423BA8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  unsigned int i; // edi
  unsigned int v11; // r9d
  int v12; // eax
  unsigned int v13; // r9d
  _DWORD *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v19; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20; // [rsp+58h] [rbp-21h]
  __int128 v21; // [rsp+68h] [rbp-11h]
  __int128 v22; // [rsp+78h] [rbp-1h]
  __int64 v23; // [rsp+88h] [rbp+Fh]

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x20uLL);
  if ( !v9 )
    return (unsigned int)v8;
  *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
  v9[2] = 1;
  *((_QWORD *)v9 + 2) = 0LL;
  v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
  if ( v8 < 0 )
    goto LABEL_27;
  for ( i = 1; ; i *= 2 )
  {
    v11 = *((_DWORD *)this + 4);
    if ( i > 0x40000 )
      break;
    if ( (v11 & i) == 0 )
      continue;
    if ( i == 1 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) != 1 )
      {
        CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v9, a3);
        continue;
      }
    }
    else if ( i == 256 )
    {
      continue;
    }
    v12 = CAutoplayContentHandler::IndexFromType(i);
    _AddEventHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      (&off_1805F0FD0)[5 * v12],
      (const unsigned __int16 *)this + 10,
      *((_DWORD *)this + 4),
      a2,
      a3);
    CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v9, i, a3);
    if ( i == 0x20000 )
      _AddEventHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        L"PlayVideoFilesOnArrival",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3);
  }
  if ( (v11 & 0xC030) != 0 || a2 )
  {
    _AddHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      L"MSTakeNoAction",
      (const unsigned __int16 *)this + 10,
      v11,
      a2,
      a3,
      0LL);
    if ( a2 )
    {
      v13 = *((_DWORD *)this + 4);
      if ( v13 != 16 && v13 != 32 && v13 != 0x4000 )
        _AddEventHandlerToList(
          (struct CAutoplayHandlerList *)v9,
          L"UnknownContentOnArrival",
          (const unsigned __int16 *)this + 10,
          v13,
          a2,
          a3);
      _AddHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        L"MSPromptEachTime",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3,
        0LL);
    }
  }
  v8 = QISearch(v9, &stru_1805F1320, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
  if ( v8 >= 0 && !a2 )
  {
    v14 = (_DWORD *)*((_QWORD *)v9 + 2);
    if ( v14 )
      LODWORD(v14) = *v14;
    if ( (int)v14 >= 0 )
    {
      v19 = 1;
      v23 = 0LL;
      v15 = *((_DWORD *)this + 4);
      v21 = 0LL;
      LODWORD(v21) = (_DWORD)v14;
      v20 = 0LL;
      LODWORD(v20) = v15;
      v16 = v9[6];
      v22 = 0LL;
      DWORD2(v20) = 1;
      LODWORD(v22) = v16;
      v17 = v9[7];
      DWORD2(v21) = 1;
      DWORD2(v22) = 1;
      LODWORD(v23) = v17;
      WinSqmAddToStream(0LL, 5130LL, 4LL, &v19);
    }
  }
LABEL_27:
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
  return (unsigned int)v8;
}
