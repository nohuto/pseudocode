/*
 * XREFs of GrepFontSubSystemInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?bInitializeEUDC@@YAHXZ
 *     ?FNTCachepInit@@YAXPEBG@Z
 *     ?GetLanguageID@@YAGXZ
 *     ?GrepGetRegKey@@YAJPEAPEAXKW4GreRegKey@@@Z
 *     ?UmfdSessionInitialize@@YAJXZ
 *     ?vCheckIsSetupRunning@@YAXXZ
 *     bInitFontTables
 *     bInitStockFontsInternal
 *     bQueryFntCacheReg
 *     InitializeDefaultFamilyFonts
 *     InitializeFontSignatures
 *     vInitFontMapperFamilyFallbackTable
 *     vInitFontSubTable
 */

__int64 __fastcall GrepFontSubSystemInitialize(__int64 a1)
{
  __int64 v1; // rsi
  __int64 Semaphore; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rax
  Gre::Base *v6; // rcx
  unsigned int i; // edx
  BOOL v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 SessionState; // rax
  __int64 v14; // rcx
  Gre::Base *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  Semaphore = GreCreateSemaphore();
  v3 = 0;
  *(_QWORD *)(v1 + 20312) = Semaphore;
  if ( !Semaphore )
  {
    return 0LL;
  }
  v4 = GreCreateSemaphore();
  *(_QWORD *)(v1 + 20320) = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = GreCreateSemaphore();
  *(_QWORD *)(v1 + 20328) = v5;
  if ( !v5 )
  {
    return 0LL;
  }
  *(_WORD *)(v1 + 20336) = GetLanguageID();
  RtlGetDefaultCodePage((PUSHORT)(v1 + 18944), (PUSHORT)(v1 + 18946));
  v6 = (Gre::Base *)*(unsigned __int16 *)(v1 + 18944);
  *(_BYTE *)(v1 + 20352) = 0;
  *(_DWORD *)(v1 + 20356) = 1;
  for ( i = 0; i < 0x11; ++i )
  {
    if ( codepages[i] == (_DWORD)v6 )
    {
      *(_DWORD *)(v1 + 20356) = dword_140377920[i];
      *(_BYTE *)(v1 + 20352) = charsets[i];
      break;
    }
  }
  if ( (_WORD)v6 == 936 || (unsigned __int16)((_WORD)v6 - 949) <= 1u )
  {
    *(_DWORD *)(v1 + 18940) = 3;
  }
  v8 = (_WORD)v6 == 932 || (_WORD)v6 == 949 || (_WORD)v6 == 950 || (_WORD)v6 == 936;
  *(_DWORD *)(v1 + 20340) = v8;
  FNTCachepInit(v6);
  vCheckIsSetupRunning(v9);
  Handle = 0LL;
  v21 = 0;
  if ( GrepGetRegKey(&Handle, 0x80000000, 1) >= 0 )
  {
    if ( (unsigned int)bQueryFntCacheReg(Handle, L"Jpn98FixPitch", &v21) )
    {
      SessionState = W32GetSessionState(v12);
      *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 19600LL) = v21 != 0;
    }
    ZwClose(Handle);
  }
  if ( (int)UmfdSessionInitialize(v11, v10) < 0
    || !(unsigned int)bInitFontTables(v14)
    || !(unsigned int)bInitStockFontsInternal(v15) )
  {
    return 0LL;
  }
  vInitFontSubTable(v16);
  vInitFontMapperFamilyFallbackTable(v17);
  InitializeFontSignatures(v18);
  InitializeDefaultFamilyFonts();
  LOBYTE(v3) = (unsigned int)bInitializeEUDC(v19) != 0;
  return v3;
}
