/*
 * XREFs of ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 */

void __fastcall BuildMapperParameters(struct MAPPER::PARAMETERS *a1, struct XDCOBJ *a2, char a3, char a4)
{
  _OWORD *v8; // rax
  _DWORD *v9; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v11; // edx
  int v12; // eax
  unsigned int v13; // eax
  _DWORD *v14; // rdx
  int v15; // ecx
  int v16; // eax
  char v17; // al
  int v18; // ecx
  int v19; // ecx
  bool v20; // r8
  bool v21; // al
  bool v22; // al
  int v23; // r8d
  bool v24; // cl
  __int64 v25; // rdx
  Gre::Base *v26; // rcx
  __int64 v27; // rsi
  _DWORD *v28; // [rsp+40h] [rbp+8h] BYREF
  _OWORD *v29; // [rsp+48h] [rbp+10h] BYREF

  DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v29, 516LL);
  v8 = v29;
  *(_OWORD *)((char *)a1 + 8) = *v29;
  *(_OWORD *)((char *)a1 + 24) = v8[1];
  *((_DWORD *)a1 + 10) = *((_DWORD *)v8 + 8);
  v9 = *(_DWORD **)(*(_QWORD *)a2 + 48LL);
  *(_QWORD *)a1 = v9;
  v28 = v9;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v28[10] & 1) == 0 || (v11 = CurrentThreadDpiAwarenessContext & 0xF, v11 == 1) || v11 == 2 )
  {
    v12 = v28[540];
  }
  else
  {
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  *((_DWORD *)a1 + 13) = v12;
  v13 = W32GetCurrentThreadDpiAwarenessContext();
  v14 = v28;
  if ( (v28[10] & 1) == 0 || (v15 = v13 & 0xF, v15 == 1) || v15 == 2 )
  {
    v16 = v28[541];
  }
  else
  {
    v16 = (v13 >> 8) & 0x1FF;
  }
  *((_DWORD *)a1 + 14) = v16;
  *((_DWORD *)a1 + 15) = v14[453];
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 252LL) & 4) != 0 )
  {
    *(_QWORD *)((char *)a1 + 44) = *(_QWORD *)(*(_QWORD *)a2 + 256LL);
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  *((_BYTE *)a1 + 68) = v17;
  v18 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) >> 31;
  *((_BYTE *)a1 + 69) = (*(_DWORD *)(*(_QWORD *)a2 + 72LL) & 0x20000000) != 0;
  *((_BYTE *)a1 + 70) = v18;
  *((_BYTE *)a1 + 71) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 236LL) & 1;
  *((_BYTE *)a1 + 72) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1;
  *((_BYTE *)a1 + 73) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 0x8000) != 0;
  *((_BYTE *)a1 + 74) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 2050;
  *((_BYTE *)a1 + 75) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 2) != 0;
  *((_BYTE *)a1 + 76) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x1000) != 0;
  v19 = *(_DWORD *)(*(_QWORD *)a2 + 520LL);
  v20 = (v19 & 1) != 0 && (v19 & 2) == 0;
  *((_BYTE *)a1 + 77) = v20;
  v21 = *(float *)(*(_QWORD *)a2 + 452LL) != 0.0 && !EFLOAT::bIsZero((EFLOAT *)(*(_QWORD *)a2 + 456LL));
  *((_BYTE *)a1 + 78) = v21;
  *((_BYTE *)a1 + 79) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x40) != 0;
  v22 = a3 && !v20;
  *((_BYTE *)a1 + 85) = v22;
  *((_BYTE *)a1 + 86) = a4;
  v23 = v14[531];
  v24 = (v14[542] & 8) != 0;
  *((_BYTE *)a1 + 80) = (v14[542] & 0x2000) != 0;
  *((_BYTE *)a1 + 81) = v24;
  *((_BYTE *)a1 + 82) = v23 == 0;
  *((_BYTE *)a1 + 83) = v23 == 4;
  *((_BYTE *)a1 + 84) = (unsigned int)PDEVOBJ::cFonts((__int64)&v28) != 0;
  *((_BYTE *)a1 + 88) = *(_BYTE *)(*(_QWORD *)a2 + 36LL) & 1;
  *((_BYTE *)a1 + 89) = *(_DWORD *)(*(_QWORD *)a2 + 32LL) == 1;
  v25 = *(_QWORD *)(*(_QWORD *)a2 + 496LL);
  *((_BYTE *)a1 + 90) = v25 != 0;
  LOBYTE(v26) = *(_BYTE *)(*(_QWORD *)a2 + 248LL) & 1;
  *((_BYTE *)a1 + 87) = (_BYTE)v26;
  if ( v25 )
  {
    v27 = *(_QWORD *)Gre::Base::Globals(v26) + 1512LL;
    GreAcquireSemaphoreInternal(v27);
    GrepAcquireLockValidate<20>();
    *((_DWORD *)a1 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 496LL) + 96LL);
    if ( v27 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v27);
      GrepReleaseLockValidate<20>();
      GreReleaseSemaphoreExclusiveInternal(v27);
    }
  }
  else
  {
    *((_DWORD *)a1 + 16) = 0;
  }
}
