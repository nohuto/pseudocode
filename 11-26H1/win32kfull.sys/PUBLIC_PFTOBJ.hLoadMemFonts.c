/*
 * XREFs of ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?InsertBucketHead@PFT@@QEAAXKPEAVPFF@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall PUBLIC_PFTOBJ::hLoadMemFonts(
        struct PFT **this,
        struct FONTFILEVIEW **a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        unsigned int *a5,
        int *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned int FontFile; // eax
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 SessionState; // rax
  __int64 v18; // rax
  unsigned int v19; // r15d
  unsigned int v20; // r12d
  struct PFF *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  struct PFT *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct FONTFILEVIEW **v29; // [rsp+70h] [rbp-A0h]
  unsigned int v30; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v31; // [rsp+94h] [rbp-7Ch] BYREF
  HDEV v32; // [rsp+98h] [rbp-78h] BYREF
  int *v33; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-60h] BYREF
  void *v36; // [rsp+B8h] [rbp-58h] BYREF
  struct PFF *v37[3]; // [rsp+C0h] [rbp-50h] BYREF
  void *v38; // [rsp+D8h] [rbp-38h] BYREF
  HDEV v39; // [rsp+E0h] [rbp-30h] BYREF
  wchar_t Dst[32]; // [rsp+E8h] [rbp-28h] BYREF

  v7 = (__int64)*a2;
  v8 = 0LL;
  v33 = a6;
  v36 = a2;
  v38 = *(void **)(v7 + 16);
  v12 = *(_DWORD *)(v7 + 24);
  v30 = a4;
  v35 = 0LL;
  v31 = v12;
  v34 = 0LL;
  if ( ScrutinizeFontLoad(1LL, 0LL) >= 0 )
  {
    v32 = 0LL;
    vLoadFontFileView(0LL, 0LL, a2, 1u, &v38, &v31, a3, a4, &v34, &v32, (struct FNTCHECKSUM *)&v35, 1, 0LL);
    v13 = v34;
    v39 = v32;
    if ( v34 )
    {
      FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v39, v34, 2u, 0, 0LL);
      v16 = FontFile;
      if ( FontFile )
      {
        if ( FontFile != -1 )
        {
          *a5 = FontFile;
          SessionState = W32GetSessionState(v15);
          swprintf_s(
            Dst,
            0x1EuLL,
            L"MEMORY-%u",
            (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 24000LL)));
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( Dst[v18] );
          v19 = v18 + 1;
          v29 = a2;
          v20 = v30;
          PFFMEMOBJ::PFFMEMOBJ(
            (PFFMEMOBJ *)v37,
            v16,
            Dst,
            v18 + 1,
            1u,
            a3,
            v30,
            v13,
            v32,
            0LL,
            *this,
            0x10u,
            0x30u,
            (struct FNTCHECKSUM *)&v35,
            v29,
            0LL,
            0);
          v21 = v37[0];
          if ( v37[0] )
          {
            v36 = 0LL;
            *v33 = 0;
            if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable(v37, (char *)Dst, v16, 0LL, 0LL) )
            {
              v23 = W32GetSessionState(v22);
              SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v33, *(_QWORD *)(v23 + 96) + 4864LL);
              if ( !(unsigned int)PFFOBJ::bAddHash((__int64 **)v37, 0LL)
                || (v30 = 0, PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)this, Dst, v19, 1, a3, v20, &v30, 0)) )
              {
                PFFOBJ::vRemoveHash((PFFOBJ *)v37, v24);
              }
              else
              {
                v25 = *this;
                if ( (*((_DWORD *)v21 + 13) & 0x200) == 0 )
                {
                  ++*((_DWORD *)v25 + 8);
                }
                ++*((_DWORD *)v25 + 7);
                PFT::InsertBucketHead(*this, v30, v21);
                PFFOBJ::vSetUniqueness((PFFOBJ *)v37, v26);
                PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v37);
                v8 = *((unsigned int *)v21 + 37);
              }
              SEMOBJ<17>::vUnlock((__int64 *)&v33, v27);
            }
          }
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v37);
        }
      }
    }
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v36);
  return v8;
}
