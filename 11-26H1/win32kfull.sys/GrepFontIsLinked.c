/*
 * XREFs of ?GrepFontIsLinked@@YAHAEAVDCOBJ@@@Z
 * Callers:
 *     NtGdiFontIsLinked
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 */

__int64 __fastcall GrepFontIsLinked(struct DCOBJ *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  char v7; // cl
  _QWORD v8[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+88h] [rbp+10h] BYREF

  v1 = 0;
  v9 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v9, a1, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>(v9);
  }
  if ( v9 )
  {
    v5 = *(_QWORD *)(v9 + 120);
    v6 = *(_QWORD *)(W32GetSessionState(v3) + 96) + 4864LL;
    GreAcquirePushLockShared2<16,0>(v6);
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8636), 1u);
    GreReleasePushLockShared2<16,0>(v6);
    if ( v5 && (*(_DWORD *)(v5 + 12) & 8) == 0 )
    {
      if ( *(_DWORD *)(v9 + 716) )
      {
        LOBYTE(v1) = *(_DWORD *)(v6 + 14688) != 0;
      }
      else if ( *(_QWORD *)(v6 + 8656)
             || *(_QWORD *)(v6 + 8664)
             || *(_DWORD *)(v6 + 14696)
             && ((IFIOBJR::IFIOBJR((IFIOBJR *)v8, *(const struct _IFIMETRICS **)(v5 + 32), (struct RFONTOBJ *)&v9, a1),
                  (v7 = *(_BYTE *)(v8[0] + 44LL)) == 0)
              || v7 == -1
              || v7 == 2)
             && (*(_BYTE *)(v6 + 14072) & (unsigned __int8)(v7 + 2) & 0xF) != 0 )
      {
        v1 = 1;
      }
      else if ( *(_QWORD *)(v5 + 120) )
      {
        v1 = 1;
      }
    }
    GreAcquirePushLockShared2<16,0>(v6);
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 8636));
    GreReleasePushLockShared2<16,0>(v6);
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v9);
  return v1;
}
