/*
 * XREFs of ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 * Callers:
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?InsertBucketHead@PFT@@QEAAXKPEAVPFF@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     PALLOCMEM
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadRemoteFonts(
        PFT **this,
        struct XDCOBJ *a2,
        struct FONTFILEVIEW **a3,
        unsigned int a4,
        struct tagDESIGNVECTOR *a5,
        struct _UNIVERSAL_FONT_ID *a6,
        int *a7)
{
  unsigned int v7; // ebx
  __int64 v10; // rsi
  unsigned int v11; // r13d
  __int64 v12; // rax
  void **v13; // rdi
  unsigned int *v14; // rdx
  unsigned int *v15; // r10
  struct FONTFILEVIEW **v16; // r8
  __int64 v17; // r11
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned int FontFile; // eax
  __int64 v21; // rcx
  unsigned int v22; // r14d
  __int64 SessionState; // rax
  __int64 v24; // rax
  struct PFF *v25; // rdi
  struct _UNIVERSAL_FONT_ID *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  PFT *v30; // rdx
  __int64 v31; // rdx
  struct FNTCHECKSUM *v33; // [rsp+50h] [rbp-C0h]
  HDEV v34; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v35[2]; // [rsp+98h] [rbp-78h] BYREF
  HDEV v36; // [rsp+A0h] [rbp-70h] BYREF
  int *v37; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-60h] BYREF
  struct _UNIVERSAL_FONT_ID *v39; // [rsp+B8h] [rbp-58h]
  void *v40; // [rsp+C0h] [rbp-50h] BYREF
  struct PFF *v41[3]; // [rsp+C8h] [rbp-48h] BYREF
  struct FONTFILEVIEW **v42; // [rsp+E0h] [rbp-30h]
  XDCOBJ *v43; // [rsp+E8h] [rbp-28h]
  void *v44[2]; // [rsp+F0h] [rbp-20h] BYREF
  __int128 v45; // [rsp+100h] [rbp-10h]
  unsigned int v46; // [rsp+110h] [rbp+0h] BYREF
  wchar_t Dst[32]; // [rsp+120h] [rbp+10h] BYREF

  v7 = 0;
  v39 = a6;
  v37 = a7;
  v10 = a4;
  v42 = a3;
  v43 = a2;
  v40 = a3;
  *(_QWORD *)v35 = 0LL;
  if ( a5 )
  {
    v11 = 4 * a5->dvNumAxes + 8;
  }
  else
  {
    v11 = 0;
  }
  v38 = 0LL;
  *(_OWORD *)v44 = 0LL;
  v45 = 0LL;
  if ( ScrutinizeFontLoad(2LL, 0LL) < 0 )
  {
    goto LABEL_29;
  }
  if ( (unsigned int)v10 > 4 )
  {
    v12 = PALLOCMEM(16 * (int)v10, 1986422343LL);
    v13 = (void **)v12;
    if ( !v12 )
    {
      goto LABEL_29;
    }
    v14 = (unsigned int *)(v12 + 32);
    goto LABEL_9;
  }
  v13 = v44;
  v14 = &v46;
  if ( (_DWORD)v10 )
  {
LABEL_9:
    v15 = v14;
    v16 = a3;
    v17 = v10;
    do
    {
      *(struct FONTFILEVIEW **)((char *)v16 + (char *)v13 - (char *)a3) = (struct FONTFILEVIEW *)*((_QWORD *)*v16 + 2);
      v18 = (__int64)*v16++;
      *v15++ = *(_DWORD *)(v18 + 24);
      --v17;
    }
    while ( v17 );
  }
  v34 = 0LL;
  vLoadFontFileView(
    0LL,
    0LL,
    a3,
    v10,
    v13,
    v14,
    a5,
    v11,
    (unsigned __int64 *)v35,
    &v34,
    (struct FNTCHECKSUM *)&v38,
    1,
    0LL);
  v36 = v34;
  if ( v13 != v44 )
  {
    Win32FreePool(v13);
  }
  v19 = *(_QWORD *)v35;
  if ( *(_QWORD *)v35 )
  {
    FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v36, *(__int64 *)v35, 2u, 0, 0LL);
    v22 = FontFile;
    if ( FontFile )
    {
      if ( FontFile != -1 )
      {
        SessionState = W32GetSessionState(v21);
        swprintf_s(
          Dst,
          0x1EuLL,
          L"REMOTE-%u",
          (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 24004LL)));
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( Dst[v24] );
        v33 = *this;
        v35[0] = v24 + 1;
        PFFMEMOBJ::PFFMEMOBJ(
          (PFFMEMOBJ *)v41,
          v22,
          Dst,
          v24 + 1,
          v10,
          a5,
          v11,
          v19,
          v34,
          0LL,
          v33,
          0x20u,
          0x20u,
          (struct FNTCHECKSUM *)&v38,
          v42,
          v39,
          0);
        v25 = v41[0];
        if ( v41[0] )
        {
          v26 = v39;
          v40 = 0LL;
          *v37 = 0;
          if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable(v41, (char *)Dst, v22, v26, 0LL) )
          {
            v28 = W32GetSessionState(v27);
            SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v37, *(_QWORD *)(v28 + 96) + 4864LL);
            if ( (unsigned int)PFFOBJ::bAddHash((__int64 **)v41, 0LL)
              && (LODWORD(v34) = 0,
                  !PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)this, Dst, v35[0], v10, a5, v11, (unsigned int *)&v34, 0))
              && (unsigned int)XDCOBJ::bAddRemoteFont(v43, v25) )
            {
              v7 = 1;
              v30 = *this;
              if ( (*((_DWORD *)v25 + 13) & 0x200) == 0 )
              {
                ++*((_DWORD *)v30 + 8);
              }
              ++*((_DWORD *)v30 + 7);
              PFT::InsertBucketHead(*this, (unsigned int)v34, v25);
              PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v41);
            }
            else
            {
              PFFOBJ::vRemoveHash((PFFOBJ *)v41, v29);
            }
            SEMOBJ<17>::vUnlock((__int64 *)&v37, v31);
          }
        }
        PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v41);
      }
    }
  }
LABEL_29:
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v40);
  return v7;
}
