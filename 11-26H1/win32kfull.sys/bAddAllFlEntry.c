/*
 * XREFs of bAddAllFlEntry
 * Callers:
 *     ?bInitializeEUDCInternal@@YAHXZ
 *     GreEnableEUDC
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0PffIterator@@QEAA@PEAVPFF@@@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?ApplyFontInfEquivalentChangesOnServicingUpdate@@YAXXZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?iHash@@YAIPEBGI@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     AddAllFlEntryWorker
 *     bNotIsKeySymbolicLink
 *     bReadUserSystemEUDCRegistry
 *     GetUserEUDCRegistryPath
 *     memcmp
 *     vLinkEudcPFEs
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall bAddAllFlEntry(int a1)
{
  int v2; // r15d
  wchar_t *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rax
  unsigned int v13; // r13d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r11
  unsigned int v17; // r10d
  const void **v18; // rbx
  const void **v19; // rax
  const void **i; // rcx
  bool v21; // al
  int Fonts; // ebx
  bool v23; // bl
  PFTOBJ *v24; // rcx
  ULONG CurrentServiceSessionId; // ebx
  __int64 v26; // rdx
  unsigned int v28; // ebx
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // r15
  unsigned __int16 *v31; // rcx
  struct PFE *v32[2]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v33[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v34; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp+7h] BYREF
  int v36; // [rsp+B0h] [rbp+17h]
  __int64 v37; // [rsp+108h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+110h] [rbp+77h] BYREF
  HANDLE v39; // [rsp+118h] [rbp+7Fh] BYREF

  LODWORD(v37) = 0;
  v2 = 0;
  Handle = (HANDLE)Win32AllocPoolZInit(520LL, 1886221383LL);
  v3 = (wchar_t *)Handle;
  if ( !Handle )
  {
    EngSetLastError(8u);
  }
  v37 = Win32AllocPoolZInit(520LL, 1886221383LL);
  v6 = (unsigned __int16 *)v37;
  if ( !v37 )
  {
    EngSetLastError(8u);
  }
  if ( !v3 )
  {
    if ( !v6 )
    {
      return 0LL;
    }
    v31 = v6;
LABEL_66:
    Win32FreePool(v31);
    return 0LL;
  }
  if ( !v6 )
  {
    v31 = v3;
    goto LABEL_66;
  }
  *v6 = 0;
  *v3 = 0;
  v7 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 4864LL;
  GreAcquirePushLockExclusive2<16,1>(v7);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v7);
  if ( !a1 || *(_QWORD *)(v7 + 8656) || *(_QWORD *)(v7 + 8664) || !(unsigned int)bReadUserSystemEUDCRegistry(v3, v8) )
  {
    goto LABEL_42;
  }
  *(_OWORD *)v32 = 0LL;
  if ( !(unsigned int)bAppendSysDirectory(v6, v3) )
  {
    GreReleasePushLockExclusive2<16,1>(v7);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v37);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&Handle);
    return 0LL;
  }
  v34 = *(_QWORD *)(v7 + 15528);
  v39 = *(HANDLE *)(*(_QWORD *)(W32GetSessionState(v10, v9) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v39);
  v11 = -1LL;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( v6[v12] );
  v13 = v12 + 1;
  v14 = iHash(v6, *(_DWORD *)(v34 + 24));
  if ( v14 >= v17 )
  {
    PffIterator::PffIterator((PffIterator *)&v37, 0LL);
    v18 = (const void **)v37;
  }
  else
  {
    v18 = *(const void ***)(v16 + 8LL * v14 + 40);
    v37 = (__int64)v18;
    v19 = v18;
    for ( i = v18; ; i = v19 )
    {
      v21 = 0;
      if ( v19 )
      {
        v2 |= 1u;
        if ( (*((_DWORD *)i + 13) & 0x10000) != 0 )
        {
          v21 = 1;
        }
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
      }
      if ( !v21 )
      {
        break;
      }
      v19 = (const void **)v18[1];
      v18 = v19;
      v37 = (__int64)v19;
    }
  }
  if ( v18 )
  {
    do
    {
      if ( (*((_DWORD *)v18 + 13) & 8) != 0
        && v13 == *((_DWORD *)v18 + 8)
        && *((_DWORD *)v18 + 9) == 1
        && !memcmp(v18[3], v6, 2LL * v13)
        && !*((_DWORD *)v18 + 12) )
      {
        break;
      }
      PffIterator::operator++(&v37);
      v18 = (const void **)v37;
    }
    while ( v37 );
    if ( v18 )
    {
      goto LABEL_34;
    }
  }
  v33[1] = 0LL;
  v33[0] = v32;
  LODWORD(v37) = 0;
  Handle = 0LL;
  do
  {
    ++v11;
  }
  while ( v6[v11] );
  v28 = v11 + 1;
  if ( (unsigned int)(v11 + 1) > 0x1388000
    || (v29 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v28), (v30 = v29) == 0LL) )
  {
LABEL_34:
    Fonts = 0;
  }
  else
  {
    cCapString(v29, v6, v28);
    Fonts = PUBLIC_PFTOBJ::bLoadFonts(
              (PUBLIC_PFTOBJ *)&v34,
              v30,
              v28,
              1u,
              0LL,
              0,
              (unsigned int *)&v37,
              8u,
              (struct PFF **)&Handle,
              0,
              0,
              (struct _EUDCLOAD *)v33,
              0,
              0);
    FreeTmpBuffer((__int64)v30);
  }
  SEMOBJ<17>::vUnlock((__int64 *)&v39, v15);
  if ( Fonts )
  {
    if ( (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v7 + 9200), v32[0], 1) )
    {
      goto LABEL_62;
    }
    v23 = 0;
    v33[0] = *(_QWORD *)v32[0];
    UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
      (UmfdClientSideFileViewMapper *)v35,
      (struct PFFOBJ *)v33);
    if ( v36 == *(_DWORD *)(v35[0] + 36LL) )
    {
      v23 = (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v7 + 9200), v32[0], 1) != 0;
    }
    UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v35);
    if ( v23 )
    {
LABEL_62:
      *(_OWORD *)(v7 + 8656) = *(_OWORD *)v32;
      wcscpy_s((wchar_t *)(v7 + 8672), 0x105uLL, v6);
      ++*(_DWORD *)(v7 + 9232);
      goto LABEL_42;
    }
    PFTOBJ::bUnloadEUDCFont(v24, v6);
  }
  *(_OWORD *)(v7 + 8656) = 0LL;
  *(_WORD *)(v7 + 8672) = 0;
LABEL_42:
  if ( (*(_DWORD *)(v7 + 8648) & 1) != 0 )
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == CurrentServiceSessionId )
    {
      ApplyFontInfEquivalentChangesOnServicingUpdate();
    }
    AddAllFlEntryWorker(
      L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\FontLink\\SystemLink",
      0LL);
  }
  if ( (*(_DWORD *)(v7 + 8648) & 4) != 0 )
  {
    Handle = 0LL;
    v39 = 0LL;
    LODWORD(v37) = 0;
    if ( (int)GetUserEUDCRegistryPath(v3, v8) >= 0
      && (unsigned int)bNotIsKeySymbolicLink(v3, &Handle, &v39, &v37)
      && (_DWORD)v37 )
    {
      AddAllFlEntryWorker(v3, 1LL);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v39 )
    {
      ZwClose(v39);
    }
    vLinkEudcPFEs(0LL, v26);
  }
  GreReleasePushLockExclusive2<16,1>(v7);
  Win32FreePool(v6);
  Win32FreePool(v3);
  return 1LL;
}
