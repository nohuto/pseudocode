/*
 * XREFs of ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??$GreProbeAndReadFromUntrustedVa@UtagUMFD_ESCAPE_ARGUMENT@@@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@PEBU0@_K@Z
 *     ??$GreProbeAndWriteToUntrustedVa@J@@YAXPEAJPEBJ_K@Z
 *     ??$GreProbeAndWriteToUntrustedVa@PEAU_XFORMOBJ@@@@YAXPEAPEAU_XFORMOBJ@@PEBQEAU0@_K@Z
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?FntCacheAllocate@UmfdFontCacheEntry@@SA_NPEAEIIW4FontDriverType@@@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?UmfdEscEngComputeGlyphSet@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngCreateFile@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFileChangeTime@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngUnmapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 *     EngFntCacheFault
 *     FONTOBJ_pifi
 */

void __fastcall UmfdDispatchEscape(struct tagUMFD_ESCAPE_ARGUMENT *a1)
{
  struct _PATHOBJ *v2; // rdx
  int (*v3)(struct _PATHOBJ *, struct _POINTFIX *, unsigned int); // rcx
  int v4; // eax
  __int64 v5; // rcx
  struct UmfdTls *v6; // rax
  PATHOBJ *v7; // rcx
  struct UmfdTls *v8; // rax
  PATHOBJ *v9; // rcx
  Gre::Base *v10; // rcx
  BOOL v11; // ebx
  struct UmfdTls *v12; // rax
  FONTOBJ *v13; // rcx
  IFIMETRICS *v14; // rax
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 ptfx; // [rsp+50h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-18h]

  v15 = 0LL;
  ptfx = 0LL;
  v17 = 0LL;
  GreProbeAndReadFromUntrustedVa<tagUMFD_ESCAPE_ARGUMENT>((__int64)&v15, (__int64)a1);
  if ( (int)v15 > 10 )
  {
    switch ( (_DWORD)v15 )
    {
      case 0xB:
        UmfdEscEngUnmapFontFileFD((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
        break;
      case 0xC:
        UmfdEscEngGetFileChangeTime((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
        break;
      case 0xD:
        UmfdEscEngGetFilePath((volatile void **)&v15, (__int64)v2);
        break;
      case 0xE:
        UmfdEscEngComputeGlyphSet((struct tagUMFD_ESCAPE_ARGUMENT *)&v15);
        break;
      case 0xF:
        UmfdEscEngCreateFile((struct tagUMFD_ESCAPE_ARGUMENT *)&v15);
        break;
      case 0x10:
        UmfdEscParseFontResources((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
        break;
      case 0x11:
        v10 = *(Gre::Base **)(W32GetSessionState(0LL, v2) + 96);
        v11 = *((_DWORD *)v10 + 4900) != 0;
        DWORD2(v15) = v11 | (*(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v10) + 232) + 1573012LL) != 0 ? 2 : 0);
        break;
      case 0x12:
        UmfdHostLifeTimeManager::OnHostReady((unsigned int)(v15 - 18), (__int64)v2);
        break;
      case 0x13:
        UmfdHostLifeTimeManager::UninitializeThread(1);
        break;
    }
    goto LABEL_4;
  }
  if ( (_DWORD)v15 == 10 )
  {
    UmfdEscEngMapFontFileFD((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
    goto LABEL_4;
  }
  if ( (int)v15 > 5 )
  {
    if ( (_DWORD)v15 == 6 )
    {
      v3 = PATHOBJ_bPolyBezierTo;
    }
    else
    {
      if ( (_DWORD)v15 != 7 )
      {
        if ( (_DWORD)v15 != 8 )
        {
          if ( (_DWORD)v15 == 9 )
          {
            EngFntCacheFault(DWORD2(v15), HIDWORD(v15));
          }
          goto LABEL_4;
        }
        if ( UmfdFontCacheEntry::FntCacheAllocate(*((volatile void **)&ptfx + 1), ptfx, HIDWORD(v15), SDWORD2(v15)) )
        {
          DWORD2(v15) = 1;
          goto LABEL_4;
        }
LABEL_60:
        DWORD2(v15) = 0;
        goto LABEL_4;
      }
      v3 = PATHOBJ_bPolyLineTo;
    }
    v4 = UmfdEscPATHOBJ_bCommonTo(v3, v2, (struct _POINTFIX *)ptfx, DWORD2(ptfx));
LABEL_38:
    DWORD2(v15) = v4;
    goto LABEL_4;
  }
  switch ( (_DWORD)v15 )
  {
    case 5:
      v8 = UmfdTls::EnsureTls(5LL, (__int64)v2);
      if ( v8 )
      {
        v9 = (PATHOBJ *)*((_QWORD *)v8 + 6);
        if ( v9 )
        {
          v4 = PATHOBJ_bMoveTo(v9, (POINTFIX)ptfx);
          goto LABEL_38;
        }
      }
      goto LABEL_60;
    case 0:
      UmfdEscSendCompleteWaitReceive((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
      goto LABEL_4;
    case 1:
      UmfdEscXFORMOBJ_iGetXform((struct tagUMFD_ESCAPE_ARGUMENT *)&v15, (__int64)v2);
      goto LABEL_4;
  }
  if ( (_DWORD)v15 != 2 )
  {
    v5 = (unsigned int)(v15 - 3);
    if ( (_DWORD)v15 != 3 )
    {
      if ( (_DWORD)v15 != 4 )
      {
        goto LABEL_4;
      }
      v6 = UmfdTls::EnsureTls(v5, (__int64)v2);
      if ( v6 )
      {
        v7 = (PATHOBJ *)*((_QWORD *)v6 + 6);
        if ( v7 )
        {
          v4 = PATHOBJ_bCloseFigure(v7);
          goto LABEL_38;
        }
      }
      goto LABEL_60;
    }
    v12 = UmfdTls::EnsureTls(v5, (__int64)v2);
    if ( v12 && (v13 = (FONTOBJ *)*((_QWORD *)v12 + 5)) != 0LL && (v14 = FONTOBJ_pifi(v13)) != 0LL )
    {
      *((_QWORD *)&v15 + 1) = *(_QWORD *)&v14[-1].panose.bMidline;
    }
    else
    {
      *((_QWORD *)&v15 + 1) = 0LL;
    }
  }
LABEL_4:
  if ( (int)v15 > 8 )
  {
    switch ( (_DWORD)v15 )
    {
      case 0xA:
      case 0xC:
      case 0xD:
      case 0xE:
        goto LABEL_15;
      case 0xF:
        GreProbeAndWriteToUntrustedVa((__int64)a1 + 8, 8LL, (__int64)&v15 + 8, 8LL, 8LL);
        break;
      case 0x10:
        goto LABEL_15;
      case 0x11:
        goto LABEL_7;
    }
  }
  else
  {
    switch ( (_DWORD)v15 )
    {
      case 8:
        goto LABEL_15;
      case 0:
LABEL_7:
        GreProbeAndWriteToUntrustedVa<long>((__int64)a1 + 8, (__int64)&v15 + 8);
        return;
      case 1:
        goto LABEL_15;
      case 2:
      case 3:
        GreProbeAndWriteToUntrustedVa<_XFORMOBJ *>((__int64)a1 + 8, (__int64)&v15 + 8);
        break;
      case 4:
      case 5:
        goto LABEL_15;
      case 6:
        ProbeForWrite((char *)a1 + 8, 4uLL, 8u);
        *((_DWORD *)a1 + 2) = DWORD2(v15);
        break;
      case 7:
LABEL_15:
        GreProbeAndWriteToUntrustedVa((__int64)a1 + 8, 4LL, (__int64)&v15 + 8, 4LL, 8LL);
        break;
    }
  }
}
