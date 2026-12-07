/*
 * XREFs of ?vRemoveHash@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vDelete@FHOBJ@@QEAAXAEAVPFEOBJ@@@Z
 *     ?vFree@FHOBJ@@QEAAXXZ
 */

void __fastcall PFFOBJ::vRemoveHash(PFFOBJ *this, __int64 a2)
{
  __int64 v3; // r12
  Gre::Base *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  const struct PFF *v10; // rcx
  _QWORD *v11; // rsi
  _QWORD *v12; // r14
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v5 = *((_QWORD *)Gre::Base::Globals(v4) + 232);
  ++*(_DWORD *)(v5 + 1573016);
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 88LL) )
  {
    v7 = 0LL;
    v9 = *(_QWORD **)((-(__int64)PFFOBJ::bInPrivatePFT(this, v5) & 0xFFFFFFFFFFFFFFF8uLL) + v3 + 20392);
    v10 = *(const struct PFF **)this;
    v18[0] = v9;
    v11 = v9 + 1;
    v12 = v9 + 2;
    v17[1] = v9[1];
    v18[1] = *v9;
    v20 = v9[2];
    v17[0] = v9 + 1;
    v19 = v9 + 2;
    if ( *((_DWORD *)v10 + 54) )
    {
      do
      {
        v21 = *((_QWORD *)v10 + v7 + 28);
        if ( (*(_DWORD *)(v21 + 12) & 8) == 0 )
        {
          if ( v11 && *v11 )
          {
            FHOBJ::vDelete((FHOBJ *)v17, (struct PFEOBJ *)&v21);
            v11 = (_QWORD *)v17[0];
          }
          if ( v9 && *v9 )
          {
            FHOBJ::vDelete((FHOBJ *)v18, (struct PFEOBJ *)&v21);
            v9 = (_QWORD *)v18[0];
          }
        }
        if ( v12 && *v12 )
        {
          FHOBJ::vDelete((FHOBJ *)&v19, (struct PFEOBJ *)&v21);
          v12 = v19;
        }
        v10 = *(const struct PFF **)this;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *(_DWORD *)(*(_QWORD *)this + 216LL) );
    }
    if ( UmfdIsUmfdTrueTypePff(v10, v8) )
    {
      --*(_DWORD *)(v3 + 20344);
    }
  }
  else
  {
    v19 = (_QWORD *)(v6 + 112);
    v13 = *(_QWORD *)(v6 + 112);
    v20 = v13;
    if ( v6 != -112 && v13 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
    v14 = *(_QWORD *)this == -120LL;
    v19 = (_QWORD *)(*(_QWORD *)this + 120LL);
    v15 = *v19;
    v20 = *v19;
    if ( !v14 && v15 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
    v14 = *(_QWORD *)this == -128LL;
    v19 = (_QWORD *)(*(_QWORD *)this + 128LL);
    v16 = *v19;
    v20 = *v19;
    if ( !v14 && v16 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
  }
}
