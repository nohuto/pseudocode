/*
 * XREFs of ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 * Callers:
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?InsertBucketHead@PFT@@QEAAXKPEAVPFF@@@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

_BOOL8 __fastcall DEVICE_PFTOBJ::bLoadFonts(DEVICE_PFTOBJ *this, struct DHPDEV__ **a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // r12
  struct PFF *v10; // rdi
  __int64 v11; // rdx
  BOOL v12; // esi
  __int64 v13; // rdx
  signed __int32 v14; // ett
  __int64 v15; // rdx
  signed __int32 v16; // ett
  struct PFF *v17; // r8
  __int64 v18; // rcx
  signed __int32 v19; // ett
  __int64 *v20; // rcx
  signed __int32 v21; // ett
  struct PFF *v22[9]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+108h] [rbp+7Fh] BYREF

  LODWORD(v23) = 0;
  if ( ScrutinizeFontLoad(3LL, 0LL) < 0 )
  {
    return 1LL;
  }
  v9 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 4864LL;
  SEMOBJ<17>::SEMOBJ<17>(&v24, v9);
  v10 = DEVICE_PFTOBJ::pPFFGet(this, (unsigned __int64)a2, (unsigned int *)&v23);
  SEMOBJ<17>::vUnlock(&v24, v11);
  v12 = v10 != 0LL;
  if ( !v10 )
  {
    v24 = 0LL;
    PFFMEMOBJ::PFFMEMOBJ(
      (PFFMEMOBJ *)v22,
      a3,
      0LL,
      0,
      0,
      0LL,
      0,
      0LL,
      (HDEV)a2,
      a2[223],
      *(struct PFT **)this,
      0,
      0,
      (struct FNTCHECKSUM *)&v24,
      0LL,
      0LL,
      0);
    if ( v22[0] )
    {
      if ( (unsigned int)PFFMEMOBJ::bLoadDeviceFontTable((PFFMEMOBJ *)v22, (HDEV)a2, a3) )
      {
        SEMOBJ<17>::SEMOBJ<17>(&v24, v9);
        if ( !DEVICE_PFTOBJ::pPFFGet(this, (unsigned __int64)a2, (unsigned int *)&v23) && ((_DWORD)a2[5] & 0x40) == 0 )
        {
          if ( (unsigned int)PFFOBJ::bAddHash((__int64 **)v22, 0LL) )
          {
            v17 = v22[0];
            v12 = 1;
            v18 = *(_QWORD *)this;
            if ( (*((_DWORD *)v22[0] + 13) & 0x200) == 0 )
            {
              ++*(_DWORD *)(v18 + 32);
            }
            ++*(_DWORD *)(v18 + 28);
            PFT::InsertBucketHead(*(PFT **)this, v23, v17);
            PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v22);
            *((_DWORD *)a2 + 887) = a3;
            _m_prefetchw(a2 + 5);
            do
            {
              v19 = *((_DWORD *)a2 + 10);
            }
            while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v19 | 0x40, v19) );
          }
          else
          {
            PFFOBJ::vRemoveHash((PFFOBJ *)v22, v15);
            if ( ((_DWORD)a2[5] & 0x40) == 0 )
            {
              _m_prefetchw(a2 + 5);
              do
              {
                v16 = *((_DWORD *)a2 + 10);
              }
              while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v16 | 0x40, v16) );
            }
          }
        }
        v20 = &v24;
        goto LABEL_26;
      }
      SEMOBJ<17>::SEMOBJ<17>(&v23, v9);
      if ( ((_DWORD)a2[5] & 0x40) == 0 )
      {
        _m_prefetchw(a2 + 5);
        do
        {
          v14 = *((_DWORD *)a2 + 10);
        }
        while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v14 | 0x40, v14) );
      }
    }
    else
    {
      SEMOBJ<17>::SEMOBJ<17>(&v23, v9);
      if ( ((_DWORD)a2[5] & 0x40) == 0 )
      {
        _m_prefetchw(a2 + 5);
        do
        {
          v21 = *((_DWORD *)a2 + 10);
        }
        while ( v21 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v21 | 0x40, v21) );
      }
    }
    v20 = &v23;
LABEL_26:
    SEMOBJ<17>::vUnlock(v20, v13);
    PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v22);
  }
  return v12;
}
