/*
 * XREFs of ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 * Callers:
 *     NtGdiGetOutlineTextMetricsInternalW
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?cjOTMAWSize@@YAIPEAU_IFIMETRICS@@PEAI@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     cjIFIMetricsToOTMW
 *     memmove
 *     memset_0
 */

__int64 __fastcall GrepGetOutlineTextMetrics(
        struct DCOBJ *a1,
        size_t Size,
        struct _OUTLINETEXTMETRICW *a3,
        struct _TMDIFF *a4)
{
  unsigned int v4; // edi
  size_t v5; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned int v13; // eax
  int v14; // esi
  struct _IFIMETRICS *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  Gre::Base *v22; // rcx
  struct Gre::Base::SESSION_GLOBALS *v23; // rax
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  HDEV v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  struct _POINTL v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v32[96]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int Src[60]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = 0;
  v5 = (unsigned int)Size;
  v9 = 0;
  if ( !(_DWORD)Size && a3 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v10 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) & 0x10) != 0 )
  {
    v26 = 0;
    v30 = 0LL;
    v24 = 0;
    v27 = *(HDEV *)(v10 + 48);
    if ( ((_DWORD)v27[10] & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts((struct DHPDEV__ ***)&v27);
    }
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v28, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v27);
    if ( !v28 || UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v17, v16) < 0 )
    {
      LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v28);
      return 0LL;
    }
    v31 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v19, v18) + 96) + 20320LL);
    GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v31);
    memset_0(v32, 0, sizeof(v32));
    v20 = v29;
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v32, a1, (*(_DWORD *)(v29 + 28) & 2) != 0, 0);
    if ( LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v28, (struct MAPPER::PARAMETERS *)v32, &v26, &v30, &v24) )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v24 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    }
    SEMOBJ<17>::vUnlock(&v31, v21);
    v23 = Gre::Base::Globals(v22);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v23, v20);
  }
  v25 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v25, a1, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>(v25);
  }
  if ( !v25 || (v11 = *(_QWORD *)(v25 + 120)) == 0 )
  {
    EngSetLastError(6u);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v25);
    return 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v25 + 96) + 3072LL) )
  {
    v15 = *(struct _IFIMETRICS **)(v11 + 32);
    v24 = 0;
    *(_DWORD *)a4 = cjOTMAWSize(v15, &v24);
    if ( a3 )
    {
      if ( (unsigned int)v5 <= 0xE8 )
      {
        memset_0(Src, 0, 0xE8uLL);
        if ( (unsigned int)cjIFIMetricsToOTMW(
                             a4,
                             Src,
                             (struct RFONTOBJ *)&v25,
                             a1,
                             *(struct _IFIMETRICS **)(v11 + 32),
                             0) )
        {
          memmove(a3, Src, v5);
          v4 = v5;
        }
        goto LABEL_13;
      }
      if ( (unsigned int)v5 >= v24 )
      {
        v13 = cjIFIMetricsToOTMW(a4, &a3->otmSize, (struct RFONTOBJ *)&v25, a1, *(struct _IFIMETRICS **)(v11 + 32), 1);
        v14 = v5 - v13;
        v9 = v13;
        if ( v14 > 0 )
        {
          memset_0((char *)a3 + v13, 0, v14);
        }
      }
    }
    else
    {
      v9 = v24;
    }
  }
  v4 = v9;
LABEL_13:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v25);
  return v4;
}
