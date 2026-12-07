/*
 * XREFs of ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 * Callers:
 *     NtGdiMakeFontDir
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?GreFillFontDir@@YAKQEAU_IFIMETRICS@@KPEAE@Z
 *     ?Remove@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     ?UnloadFontFile@PDEVOBJ@@QEAAH_K@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     memset_0
 */

__int64 __fastcall GreMakeFontDir(__int64 a1, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int v6; // r13d
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdi
  struct _IFIMETRICS *v15; // rax
  struct _IFIMETRICS *v16; // rsi
  NSInstrumentation::CPlatformReaderWriterLock *v17; // rcx
  struct NETWORKED_FONT_FILE_NODE *v18; // rdx
  unsigned int v20; // [rsp+48h] [rbp-79h] BYREF
  __int64 v21; // [rsp+50h] [rbp-71h] BYREF
  __int64 v22; // [rsp+58h] [rbp-69h] BYREF
  struct FONTFILEVIEW *v23; // [rsp+60h] [rbp-61h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-59h] BYREF
  ULONG_PTR iFile[8]; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+B8h] [rbp-9h]
  unsigned __int16 *v27; // [rsp+C8h] [rbp+7h]
  int v28; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = 0;
  v24 = 0LL;
  v6 = a1;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v10 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 24136LL);
  if ( !UmfdHostLifeTimeManager::EnsureUmfdHost(v12, v11) )
  {
    return 0LL;
  }
  v21 = v10;
  memset_0(iFile, 0, 0x80uLL);
  v27 = a3;
  v23 = (struct FONTFILEVIEW *)iFile;
  v22 = 0LL;
  v28 = 0;
  if ( !(unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)iFile, &v22, &v28, 0) )
  {
    return 0LL;
  }
  if ( (unsigned int)UmfdInsertFontFileViewForLookup(&v23, 1LL) )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, struct FONTFILEVIEW **, __int64 *, int *, _QWORD, _DWORD, _DWORD))(v10 + 3040))(
            1LL,
            &v23,
            &v22,
            &v28,
            0LL,
            *(unsigned __int16 *)(v7 + 20336),
            0);
    if ( v14 )
    {
      if ( v14 != 0xFFFFFFFFLL )
      {
        v15 = (struct _IFIMETRICS *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64 *))(v10 + 2888))(
                                      0LL,
                                      v14,
                                      1LL,
                                      &v24);
        v16 = v15;
        if ( v15 )
        {
          v3 = GreFillFontDir(v15, v6, a2);
          if ( *(_QWORD *)(v10 + 3016) )
          {
            PDEVOBJ::Free((PDEVOBJ *)&v21, v16, v24);
          }
        }
        v3 &= -((unsigned int)PDEVOBJ::UnloadFontFile((PDEVOBJ *)&v21, v14) != 0);
      }
    }
  }
  if ( v26 )
  {
    AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v21, v13);
    v17 = *(NSInstrumentation::CPlatformReaderWriterLock **)(v7 + 24152);
    if ( v17 )
    {
      v20 = v26;
      NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(v17, &v20);
      v26 = 0;
    }
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v21, 0);
  }
  EngUnmapFontFileFD((ULONG_PTR)iFile);
  vUnreferenceFileviewSection((struct FILEVIEW *)iFile, v18);
  return v3;
}
