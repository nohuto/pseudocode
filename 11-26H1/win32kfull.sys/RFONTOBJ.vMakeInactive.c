/*
 * XREFs of ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     RFONT_vMakeInactive
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vMakeInactive(RFONTOBJ *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ecx
  struct RFONT **v4; // rbx
  int v5; // esi
  int InactiveHelper; // eax
  struct RFONT *v7; // rcx
  int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11[2]; // [rsp+20h] [rbp-98h] BYREF
  struct RFONT *v12[14]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v12, 0, sizeof(v12));
  if ( *(_QWORD *)this )
  {
    v11[0] = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v2) + 96) + 20328LL);
    GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v11[0]);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0 )
    {
      SEMOBJ<18>::vUnlock(v11);
      return;
    }
    SEMOBJ<18>::vUnlock(v11);
    v3 = *(_DWORD *)(*(_QWORD *)this + 848LL);
    if ( v3 > 0xA )
    {
      v4 = (struct RFONT **)PALLOCMEM(8 * v3 + 32, 1718382187LL);
      if ( !v4 )
      {
        return;
      }
      v5 = 1;
    }
    else
    {
      v4 = v12;
      v5 = 0;
    }
    InactiveHelper = RFONTOBJ::bMakeInactiveHelper(this, v4);
    v7 = *v4;
    v8 = InactiveHelper;
    if ( *v4 )
    {
      v10 = 0LL;
      do
      {
        v11[0] = (__int64)v7;
        RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)v11, 0LL);
        v11[0] = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v11);
        v7 = v4[++v10];
      }
      while ( v7 );
    }
    if ( v5 )
    {
      Win32FreePool(v4);
    }
    if ( v8 )
    {
      v9 = *(_QWORD *)(W32GetSessionState(v7) + 96);
      GreAcquirePushLockShared2<16,0>(v9 + 4864);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 13500));
      GreReleasePushLockShared2<16,0>(v9 + 4864);
    }
  }
}
