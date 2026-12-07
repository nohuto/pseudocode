/*
 * XREFs of ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?ppfeFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?UpdateFontLinksLockOrder@RFONTOBJ@@AEAAXXZ
 *     ?vAddRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vInitEUDCRemote(RFONTOBJ *this, struct XDCOBJ *a2)
{
  _QWORD *v4; // rcx
  char v5; // r12
  unsigned int v6; // edx
  __int64 v7; // rax
  _QWORD *v8; // r8
  struct HLFONT__ *v9; // rdx
  const struct _IFIMETRICS *v10; // rdx
  __int64 v11; // rdx
  __int64 *v12; // r15
  unsigned int v13; // esi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int i; // r12d
  __int64 SessionState; // rax
  struct PFE *v19; // rax
  __int64 v20; // rdx
  struct PFE *v21; // rbx
  __int64 v22; // rdx
  struct _LIST_ENTRY *LinkedFontList; // rax
  _LIST_ENTRY *j; // rcx
  int Blink; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r14d
  __int64 v30; // rax
  bool v31; // bl
  __int64 v32; // rdx
  __int64 v33; // r8
  void *v34; // rcx
  __int64 *v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  void *v40[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+50h] [rbp-B0h]
  _BYTE v42[24]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v43[4]; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v45; // [rsp+B4h] [rbp-4Ch]
  __int128 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-30h]
  _BYTE v48[80]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *(_QWORD **)(*(_QWORD *)this + 752LL);
  if ( v4 )
  {
    if ( *v4 )
    {
      return;
    }
    LODWORD(v37) = 0;
    GrepCaptureLiveMemoryDump(400LL, 24LL, 0LL, 0LL, 0LL, v37);
  }
  v5 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)this + 752LL) )
  {
    v6 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
    if ( v6 <= 0xA )
    {
      *(_QWORD *)(*(_QWORD *)this + 752LL) = *(_QWORD *)this + 760LL;
    }
    else
    {
      v7 = PALLOCMEM(8 * v6, 1718382187LL);
      *(_QWORD *)(*(_QWORD *)this + 752LL) = v7;
      if ( !v7 )
      {
        return;
      }
      v5 = 1;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
  v8 = *(_QWORD **)(*(_QWORD *)a2 + 48LL);
  v9 = *(struct HLFONT__ **)(*(_QWORD *)a2 + 1744LL);
  v39 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  LFONTOBJ::LFONTOBJ((LFONTOBJ *)v42, v9, v8);
  v10 = *(const struct _IFIMETRICS **)(v39 + 32);
  v38 = *(_QWORD *)this;
  IFIOBJR::IFIOBJR((IFIOBJR *)v43, v10, (struct RFONTOBJ *)&v38, a2);
  v46 = 0LL;
  v47 = 0LL;
  RFONTOBJ::ComputeEUDCLogfont(this, (struct _EUDCLOGFONT *)&v46, a2);
  memset_0(v48, 0, sizeof(v48));
  v12 = (__int64 *)v48;
  v13 = 0;
  v14 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
  if ( v14 <= 0xA || (v12 = (__int64 *)PALLOCMEM(8 * v14, 1718382187LL)) != 0LL )
  {
    *(_DWORD *)(*(_QWORD *)this + 720LL) |= 0x200u;
    v15 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( (*(_DWORD *)(v15 + 40) & 0x8000) != 0 )
    {
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)this);
      GreReleaseSemaphoreExclusive<5,RFONT *>(*(_QWORD *)this);
    }
    v16 = *(_QWORD *)a2;
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)a2 + 304LL); ++i )
    {
      v40[0] = 0LL;
      v38 = 0LL;
      SessionState = W32GetSessionState(v15, v11);
      SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v44, *(_QWORD *)(SessionState + 96) + 4864LL);
      v19 = ppfeFromUFI((struct _UNIVERSAL_FONT_ID *)(*(_QWORD *)(*(_QWORD *)a2 + 296LL) + 8LL * i), i);
      v21 = v19;
      if ( v19 )
      {
        v40[0] = *(void **)v19;
        PFFOBJ::vAddRFONTRef((PFFOBJ *)v40, v20);
        v41 = 0;
      }
      SEMOBJ<17>::vUnlock((__int64 *)&v44, v20);
      if ( v21 )
      {
        v43[0] = v46;
        v43[1] = v47;
        LinkedFontList = PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v39, v22);
        if ( LinkedFontList )
        {
          for ( j = LinkedFontList->Flink; j != LinkedFontList; j = j->Flink )
          {
            if ( (struct PFE *)j[2].Flink == v21 || (struct PFE *)j[2].Blink == v21 )
            {
              Blink = (int)j[1].Blink;
              if ( Blink )
              {
                HIDWORD(v43[0]) = HIDWORD(v46) * Blink / SHIDWORD(j[1].Blink);
              }
              break;
            }
          }
        }
        RFONTOBJ::vInit((RFONTOBJ *)&v38, a2, v21, (struct _EUDCLOGFONT *)v43);
        if ( v38 )
        {
          v26 = v13++;
          v12[v26] = v38;
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v38);
      PFFREFOBJ::~PFFREFOBJ(v40, v27);
      v16 = *(_QWORD *)a2;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 48) + 40LL) & 0x8000) != 0 )
    {
      GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)this);
    }
    v28 = *(_QWORD *)this;
    v29 = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0x200;
    *(_DWORD *)(v28 + 720) = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0xFFFFFDFF;
    v30 = W32GetSessionState(v28, v11);
    SEMOBJSHARED<18>::SEMOBJSHARED<18>(&v39, *(_QWORD *)(v30 + 96) + 4864LL);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0 && v29 )
    {
      v44 = 37110869;
      v45 = 1LL;
      RtlLogUnexpectedCodepath((__int64)&v44);
    }
    v31 = *(_DWORD *)(*(_QWORD *)this + 668LL) > 0;
    GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v39);
    if ( ((unsigned __int8)-(v29 != 0) & v31) != 0 )
    {
      if ( v13 )
      {
        v32 = 0LL;
        v33 = v13;
        do
        {
          *(_QWORD *)(v32 * 8 + *(_QWORD *)(*(_QWORD *)this + 752LL)) = v12[v32];
          ++v32;
          --v33;
        }
        while ( v33 );
        *(_DWORD *)(*(_QWORD *)this + 848LL) = v13;
      }
      else
      {
        v34 = *(void **)(*(_QWORD *)this + 752LL);
        if ( v34 != (void *)(*(_QWORD *)this + 760LL) )
        {
          Win32FreePool(v34);
        }
        *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
      }
      RFONTOBJ::UpdateFontLinksLockOrder(this);
    }
    else if ( v13 )
    {
      v35 = v12;
      v36 = v13;
      do
      {
        v38 = *v35;
        RFONTOBJ::vMakeInactive((RFONTOBJ *)&v38);
        v38 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v38);
        ++v35;
        --v36;
      }
      while ( v36 );
    }
    if ( v12 != (__int64 *)v48 )
    {
      Win32FreePool(v12);
    }
  }
  else if ( v5 )
  {
    Win32FreePool(*(void **)(*(_QWORD *)this + 752LL));
    *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
  }
  v38 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v38);
  LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v42);
}
