/*
 * XREFs of ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 *     GreWaitForTextReady
 *     NtGdiAddFontMemResourceEx
 *     NtGdiAddFontResourceW
 *     NtGdiWaitForTextReady
 *     xxxLW_LoadFonts
 * Callees:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 */

NTSTATUS __fastcall UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  _KEVENT *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  NTSTATUS result; // eax
  __int64 v8; // rsi
  LONG StateEvent; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx

  v2 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_KEVENT **)(v3 + 24208);
  if ( !v4 || !*(_QWORD *)(v3 + 24216) )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( KeReadStateEvent(v4) )
  {
    v6 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
    if ( *(_BYTE *)(v6 + 24274) )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v3 + 24216)) )
      {
        return v2;
      }
    }
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v8 + 24216));
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v11, v10)
    || UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(v13, v12) )
  {
    return StateEvent == 0 ? 0x103 : 0;
  }
  if ( !StateEvent && (unsigned int)UserIsUserCritSecIn() )
  {
    return STATUS_INTERNAL_ERROR;
  }
  result = KeWaitForSingleObject(*(PVOID *)(v8 + 24208), Executive, 0, 0, 0LL);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v15, v14) + 96) + 24274LL) )
    {
      KeWaitForSingleObject(*(PVOID *)(v8 + 24216), Executive, 0, 0, 0LL);
      return 0;
    }
    return STATUS_INTERNAL_ERROR;
  }
  return result;
}
