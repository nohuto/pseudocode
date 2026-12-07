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
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ecx
  struct RFONT **v5; // rbx
  int v6; // esi
  int InactiveHelper; // eax
  __int64 v8; // rdx
  struct RFONT *v9; // rcx
  int v10; // ebp
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13[2]; // [rsp+20h] [rbp-98h] BYREF
  struct RFONT *v14[14]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v14, 0, sizeof(v14));
  if ( *(_QWORD *)this )
  {
    v13[0] = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 20328LL);
    GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v13[0]);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0 )
    {
      SEMOBJ<18>::vUnlock(v13);
      return;
    }
    SEMOBJ<18>::vUnlock(v13);
    v4 = *(_DWORD *)(*(_QWORD *)this + 848LL);
    if ( v4 > 0xA )
    {
      v5 = (struct RFONT **)PALLOCMEM(8 * v4 + 32, 1718382187LL);
      if ( !v5 )
      {
        return;
      }
      v6 = 1;
    }
    else
    {
      v5 = v14;
      v6 = 0;
    }
    InactiveHelper = RFONTOBJ::bMakeInactiveHelper(this, v5);
    v9 = *v5;
    v10 = InactiveHelper;
    if ( *v5 )
    {
      v12 = 0LL;
      do
      {
        v13[0] = (__int64)v9;
        RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)v13, 0LL);
        v13[0] = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v13);
        v9 = v5[++v12];
      }
      while ( v9 );
    }
    if ( v6 )
    {
      Win32FreePool(v5);
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
      GreAcquirePushLockShared2<16,0>(v11 + 4864);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 13500));
      GreReleasePushLockShared2<16,0>(v11 + 4864);
    }
  }
}
