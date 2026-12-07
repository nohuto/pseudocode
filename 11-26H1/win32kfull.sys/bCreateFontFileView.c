/*
 * XREFs of ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     NtGdiAddRemoteFontToDC
 * Callees:
 *     ??0AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?Attach@AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA_N_K@Z
 *     __security_check_cookie
 *     PALLOCMEM
 */

__int64 __fastcall bCreateFontFileView(
        const struct FONTFILEVIEW *a1,
        const struct tagDOWNLOADFONTHEADER *a2,
        unsigned int a3,
        struct FONTFILEVIEW ***a4,
        unsigned int a5)
{
  unsigned int v8; // ebx
  __int64 v10; // rax
  struct FONTFILEVIEW **v11; // r14
  __int64 *v12; // r13
  __int64 v13; // rsi
  unsigned int v14; // r15d
  __int64 i; // rdi
  unsigned int v16; // ecx
  unsigned int v17; // [rsp+30h] [rbp-1C8h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-1C4h]
  int v19; // [rsp+38h] [rbp-1C0h]
  int v20; // [rsp+3Ch] [rbp-1BCh]
  const struct tagDOWNLOADFONTHEADER *v21; // [rsp+40h] [rbp-1B8h]
  __int64 v22; // [rsp+48h] [rbp-1B0h]
  struct FONTFILEVIEW ***v23; // [rsp+50h] [rbp-1A8h]
  __int64 *v24; // [rsp+58h] [rbp-1A0h]
  __int64 v25; // [rsp+60h] [rbp-198h]
  __int128 v26; // [rsp+68h] [rbp-190h]
  __int128 v27; // [rsp+78h] [rbp-180h]
  __int128 v28; // [rsp+88h] [rbp-170h]
  __int128 v29; // [rsp+98h] [rbp-160h]
  __int128 v30; // [rsp+A8h] [rbp-150h]
  __int128 v31; // [rsp+B8h] [rbp-140h]
  __int128 v32; // [rsp+C8h] [rbp-130h]
  __int128 v33; // [rsp+D8h] [rbp-120h]
  __int128 v34; // [rsp+100h] [rbp-F8h]
  _KAPC_STATE ApcState; // [rsp+170h] [rbp-88h] BYREF
  int v36; // [rsp+1B4h] [rbp-44h]

  v21 = a2;
  v23 = a4;
  v18 = a5;
  v8 = 1;
  UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::AutoAttachFonDrvProcess(
    (UmfdHostLifeTimeManager::AutoAttachFonDrvProcess *)&ApcState,
    (__int64)a2);
  if ( !UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::Attach(&ApcState, *((_QWORD *)a1 + 9)) )
  {
    goto LABEL_2;
  }
  v26 = *(_OWORD *)a1;
  v27 = *((_OWORD *)a1 + 1);
  v34 = v27;
  v28 = *((_OWORD *)a1 + 2);
  v29 = *((_OWORD *)a1 + 3);
  v30 = *((_OWORD *)a1 + 4);
  v31 = *((_OWORD *)a1 + 5);
  v32 = *((_OWORD *)a1 + 6);
  v33 = *((_OWORD *)a1 + 7);
  if ( a3 <= ((4 * a5 + 15) & 0xFFFFFFF8) )
  {
    v36 = 87;
LABEL_2:
    UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::~AutoAttachFonDrvProcess((UmfdHostLifeTimeManager::AutoAttachFonDrvProcess *)&ApcState);
    return 0LL;
  }
  v10 = PALLOCMEM(136 * a5, 1986422343LL);
  v11 = (struct FONTFILEVIEW **)v10;
  v22 = v10;
  if ( !v10 )
  {
    v36 = 8;
    goto LABEL_2;
  }
  v12 = (__int64 *)v10;
  v13 = v10 + 8 * a5;
  *(_OWORD *)v13 = v26;
  *(_OWORD *)(v13 + 16) = v27;
  *(_OWORD *)(v13 + 32) = v28;
  *(_OWORD *)(v13 + 48) = v29;
  *(_OWORD *)(v13 + 64) = v30;
  *(_OWORD *)(v13 + 80) = v31;
  *(_OWORD *)(v13 + 96) = v32;
  *(_OWORD *)(v13 + 112) = v33;
  v14 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v19 = i;
    if ( (unsigned int)i >= v18 )
    {
      break;
    }
    v17 = 0;
    GreProbeAndReadFromUntrustedVa((__int64)&v17, 4LL, (__int64)v21 + 4 * i + 8, 4LL, 1LL);
    v16 = v17;
    if ( v17 < v14 || v17 > DWORD2(v34) || v14 != ((v14 + 3) & 0xFFFFFFFC) )
    {
      v8 = 0;
      v20 = 0;
      break;
    }
    *(_QWORD *)(v13 + 16) = v34 + v14;
    *(_DWORD *)(v13 + 24) = v16 - v14;
    *v12++ = v13;
    v24 = v12;
    v13 += 128LL;
    v25 = v13;
    v14 = v16;
  }
  if ( v8 )
  {
    *a4 = v11;
  }
  else
  {
    Win32FreePool(v11);
  }
  UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::~AutoAttachFonDrvProcess((UmfdHostLifeTimeManager::AutoAttachFonDrvProcess *)&ApcState);
  return v8;
}
