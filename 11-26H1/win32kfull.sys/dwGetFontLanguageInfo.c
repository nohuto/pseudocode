/*
 * XREFs of ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 * Callers:
 *     NtGdiGetDCDword
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall dwGetFontLanguageInfo(struct DCOBJ *a1)
{
  unsigned int v2; // ebx
  HDEV v3; // rax
  __int64 v4; // rdx
  Gre::Base *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  struct PFE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  unsigned int v13; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-45h] BYREF
  HDEV v15; // [rsp+40h] [rbp-41h] BYREF
  struct _POINTL v16; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v19[96]; // [rsp+68h] [rbp-19h] BYREF

  v2 = 0x8000;
  v3 = *(HDEV *)(*(_QWORD *)a1 + 48LL);
  v15 = v3;
  if ( v3 )
  {
    if ( ((_DWORD)v3[10] & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts((struct DHPDEV__ ***)&v15);
    }
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v18, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v15);
    v6 = v18[1];
    if ( v18[0] && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization((__int64)v5, v4) >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, v7) + 96) + 20320LL);
      GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v17);
      v14 = 0;
      v13 = 0;
      v16 = 0LL;
      memset_0(v19, 0, sizeof(v19));
      BuildMapperParameters((struct MAPPER::PARAMETERS *)v19, a1, (*(_DWORD *)(v6 + 28) & 2) != 0, 0);
      v8 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)v18, (struct MAPPER::PARAMETERS *)v19, &v14, &v16, &v13);
      if ( v8 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v13 >> 8;
        v9 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        *(_DWORD *)(v9 + 152) &= ~0x10u;
        v10 = *((_QWORD *)v8 + 4);
        v2 = *(_DWORD *)(v10 + 164) != 0 ? 8 : 0;
        if ( (*(_DWORD *)(v10 + 48) & 0x80000001) != 0 )
        {
          v2 |= 0x40000u;
        }
      }
      SEMOBJ<17>::vUnlock(&v17, v9);
    }
    if ( v6 )
    {
      v11 = Gre::Base::Globals(v5);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v11, v6);
    }
  }
  return v2;
}
