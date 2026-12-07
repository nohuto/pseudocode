/*
 * XREFs of ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bSetNewFDX(RFONTOBJ *this, struct DCOBJ *a2, struct _FD_XFORM *a3, unsigned int a4)
{
  HDEV v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // r15d
  _DWORD *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-9h] BYREF
  struct _POINTL v23; // [rsp+78h] [rbp-1h] BYREF
  void *v24[2]; // [rsp+80h] [rbp+7h] BYREF
  int v25; // [rsp+90h] [rbp+17h]
  unsigned int v26; // [rsp+E0h] [rbp+67h]
  struct PFE *v27; // [rsp+E8h] [rbp+6Fh]

  v7 = *(HDEV *)(*(_QWORD *)a2 + 48LL);
  DC::QuickInitXform(*(_QWORD *)a2, (__int64)v22, 516LL);
  v10 = *(_QWORD *)this;
  v26 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  v11 = *(_DWORD *)(*(_QWORD *)this + 12LL) & 0x3001E000;
  v23 = *(struct _POINTL *)(*(_QWORD *)this + 656LL);
  v27 = *(struct PFE **)(v10 + 120);
  if ( v10 )
  {
    RFONTOBJ::vReleaseCache(this);
  }
  v21[0] = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    v21[0]);
  v24[0] = *(void **)(*(_QWORD *)this + 128LL);
  v12 = v24[0];
  W32GetSessionState(v14, v13);
  v15 = 1;
  v25 = 0;
  ++v12[17];
  SEMOBJ<17>::vUnlock(v21, v16);
  *(_QWORD *)this = 0LL;
  if ( (unsigned int)RFONTOBJ::bFindRFONT(
                       this,
                       a3,
                       v11,
                       v26,
                       v7,
                       (struct EXFORMOBJ *)v22,
                       v27,
                       0,
                       *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL),
                       0,
                       a4) )
  {
    GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
    if ( v12 )
    {
      PFFOBJ::vDeleteRFONTRef(v24, v17);
    }
  }
  else
  {
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v21, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 296LL), v7);
    if ( v21[0]
      && (unsigned int)RFONTOBJ::bRealizeFont(
                         this,
                         a2,
                         (const wchar_t *)v7,
                         (struct tagENUMLOGFONTEXDVW *)(v21[0] + 252),
                         v27,
                         a3,
                         &v23,
                         v11,
                         v26,
                         0,
                         0,
                         a4) )
    {
      v19 = *(_QWORD *)this;
      v25 = 1;
      GreAcquireSemaphore<5,RFONT *>(v19);
    }
    else
    {
      *(_QWORD *)this = 0LL;
      v15 = 0;
    }
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v21);
    PFFREFOBJ::~PFFREFOBJ(v24, v20);
  }
  return v15;
}
