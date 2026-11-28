/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F8B0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x180201BA0 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?ReadDWORD@CGameEntry@@AEAAJPEAK@Z @ 0x18003FC64 (-ReadDWORD@CGameEntry@@AEAAJPEAK@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18003FCC8 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ?MarkConsumed@CGameEntry@@AEAAJK_N@Z @ 0x180040084 (-MarkConsumed@CGameEntry@@AEAAJK_N@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U?$default_delete@$$BY0A@USecondaryKeyAttribData@CGameEntry@@@std@@@std@@QEAAXPEAUSecondaryKeyAttribData@CGameEntry@@@Z @ 0x180063B44 (-reset@-$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U-$default_delete@$$BY0A@USeconda.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int v1; // edx
  _DWORD *v3; // rcx
  unsigned int v4; // edx
  int v5; // edx
  unsigned __int64 v6; // rcx
  int v7; // edx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  unsigned __int16 *v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  unsigned __int16 *v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  unsigned __int16 v23; // cx
  unsigned __int64 v24; // rax
  void *v25; // rax
  void *v26; // rcx
  void *v27; // rdi
  unsigned int v28; // esi
  __int64 v29; // rdi
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // ecx
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // ecx
  unsigned __int64 v43; // rax
  void *v44; // rax
  unsigned int v45; // esi
  __int64 v46; // rdi
  int DWORD; // eax
  unsigned int v48; // ebp
  int v49; // eax
  int v50; // eax
  int v51; // eax
  unsigned int v52; // edi
  unsigned int v53; // ebp
  __int64 v54; // rdx
  unsigned int v55; // edi
  int v56; // eax
  wil::details::in1diag3 *v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rdx
  unsigned int v60; // r14d
  int v61; // eax
  unsigned int v62; // r14d
  int v63; // eax
  unsigned int v64; // edi
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // rdx
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // [rsp+20h] [rbp-18h]
  int v75; // [rsp+20h] [rbp-18h]
  int v76; // [rsp+20h] [rbp-18h]
  int v77; // [rsp+20h] [rbp-18h]
  int v78; // [rsp+20h] [rbp-18h]
  int v79; // [rsp+20h] [rbp-18h]
  int v80; // [rsp+20h] [rbp-18h]
  int v81; // [rsp+20h] [rbp-18h]
  int v82; // [rsp+20h] [rbp-18h]
  int v83; // [rsp+20h] [rbp-18h]
  int v84; // [rsp+20h] [rbp-18h]
  int v85; // [rsp+20h] [rbp-18h]
  int v86; // [rsp+20h] [rbp-18h]
  int v87; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 8);
  if ( v1 < 4 )
  {
    v53 = -2147483637;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4C4,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL,
      v74);
    v54 = 1238LL;
LABEL_50:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v54,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v53,
      v75);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45B,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v53,
      v76);
    return v53;
  }
  v3 = (_DWORD *)*((_QWORD *)this + 2);
  v4 = v1 - 4;
  *((_DWORD *)this + 9) = *v3;
  *((_DWORD *)this + 8) = v4;
  *((_QWORD *)this + 2) = v3 + 1;
  v5 = v4 & 3;
  if ( !v5 )
    goto LABEL_3;
  v55 = 4 - v5;
  v56 = CGameEntry::VerifyAvailable(this, 4 - v5);
  v53 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4B8,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v56,
      v74);
    v54 = 1242LL;
    goto LABEL_50;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  *((_QWORD *)this + 2) += v55;
LABEL_3:
  v6 = *((unsigned int *)this + 9);
  if ( v6 > (unsigned __int64)*((unsigned int *)this + 8) + 4 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45F,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL,
      v74);
    return 2147483659LL;
  }
  if ( (unsigned int)v6 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x463,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL,
      v74);
    return 2147942934LL;
  }
  else
  {
    *((_DWORD *)this + 8) = v6 - 4;
    v7 = v6 - 4;
    if ( (unsigned int)(v6 - 4) < 2 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v74);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4CB,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v77);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x467,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v78);
      return 2147483659LL;
    }
    v8 = (unsigned __int16 *)*((_QWORD *)this + 2);
    v9 = *v8;
    v10 = v8 + 1;
    v11 = v7 - 2;
    *((_WORD *)this + 24) = v9;
    *((_QWORD *)this + 2) = v10;
    v12 = v9;
    *((_DWORD *)this + 8) = v11;
    if ( v9 > v11 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v74);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x469,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v79);
      return 2147483659LL;
    }
    *((_QWORD *)this + 5) = v10;
    v13 = v11 - v9;
    *((_QWORD *)this + 2) = (char *)v10 + v12;
    *((_DWORD *)this + 8) = v11 - v12;
    v14 = ((_BYTE)v11 - (_BYTE)v12) & 3;
    if ( (v13 & 3) != 0 )
    {
      if ( 4 - v14 > v13 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4C4,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL,
          v74);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4B8,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL,
          v80);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x46D,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL,
          v81);
        return 2147483659LL;
      }
      *((_DWORD *)this + 8) = v13 & 0xFFFFFFFC;
      *((_QWORD *)this + 2) = (char *)v10 + v12 + (unsigned int)(4 - v14);
    }
    v15 = *((_DWORD *)this + 8);
    if ( v15 < 2 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v74);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4CB,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v82);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46F,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v83);
      return 2147483659LL;
    }
    v16 = (unsigned __int16 *)*((_QWORD *)this + 2);
    v17 = v15 - 2;
    v18 = *v16;
    *((_WORD *)this + 25) = v18;
    v19 = (unsigned int)v18;
    *((_QWORD *)this + 2) = v16 + 1;
    *((_DWORD *)this + 8) = v17;
    if ( (unsigned __int64)(12 * v18) > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x470,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL,
        v74);
      return 2147942934LL;
    }
    if ( 12 * (int)v18 > v17 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x471,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v74);
      return 2147942487LL;
    }
    if ( v17 < 2 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v74);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4CB,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v84);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x473,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v85);
      return 2147483659LL;
    }
    v20 = v16[1];
    *((_QWORD *)this + 2) = v16 + 2;
    v21 = v17 - 2;
    *((_WORD *)this + 26) = v20;
    v22 = 4LL * v20;
    *((_DWORD *)this + 8) = v21;
    if ( v22 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x474,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL,
        v74);
      return 2147942934LL;
    }
    if ( (unsigned int)v22 > v21 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x475,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v74);
      return 2147942487LL;
    }
    if ( (_WORD)v19 )
    {
      v43 = 16 * v19;
      if ( !is_mul_ok(v19, 0x10uLL) )
        v43 = -1LL;
      v44 = operator new[](v43, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset((char *)this + 56, v44);
      if ( !*((_QWORD *)this + 7) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x47B,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL,
          v74);
        return 2147942414LL;
      }
      v45 = 0;
      if ( *((_WORD *)this + 25) )
      {
        while ( 1 )
        {
          v46 = 16LL * v45;
          DWORD = CGameEntry::ReadDWORD(this, (unsigned int *)(v46 + *((_QWORD *)this + 7)));
          v48 = DWORD;
          if ( DWORD < 0 )
            break;
          v49 = CGameEntry::ReadDWORD(this, (unsigned int *)(v46 + *((_QWORD *)this + 7) + 4LL));
          v48 = v49;
          if ( v49 < 0 )
          {
            v57 = retaddr;
            v58 = (unsigned int)v49;
            v59 = 1153LL;
            goto LABEL_65;
          }
          v50 = CGameEntry::VerifyAvailable(this, *(_DWORD *)(*((_QWORD *)this + 7) + v46 + 4));
          v48 = v50;
          if ( v50 < 0 )
          {
            v57 = retaddr;
            v58 = (unsigned int)v50;
            v59 = 1155LL;
            goto LABEL_65;
          }
          *(_QWORD *)(*((_QWORD *)this + 7) + v46 + 8) = *((_QWORD *)this + 2);
          v51 = CGameEntry::MarkConsumed(this, *(_DWORD *)(*((_QWORD *)this + 7) + v46 + 4), 1);
          v52 = v51;
          if ( v51 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x487,
              (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v51,
              v74);
            return v52;
          }
          if ( ++v45 >= *((unsigned __int16 *)this + 25) )
            goto LABEL_17;
        }
        v57 = retaddr;
        v58 = (unsigned int)DWORD;
        v59 = 1151LL;
        goto LABEL_65;
      }
    }
LABEL_17:
    v23 = *((_WORD *)this + 26);
    if ( v23 )
    {
      v24 = 16LL * v23;
      if ( !is_mul_ok(v23, 0x10uLL) )
        v24 = -1LL;
      v25 = operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
      v26 = (void *)*((_QWORD *)this + 8);
      v27 = v25;
      if ( v25 != v26 )
      {
        operator delete[](v26);
        *((_QWORD *)this + 8) = v27;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48F,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL,
          v74);
        return 2147942414LL;
      }
      v28 = 0;
      if ( *((_WORD *)this + 26) )
      {
        while ( 1 )
        {
          v29 = 2LL * v28;
          *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v29 + 4) = 0;
          *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v29 + 8) = 0LL;
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v48 = -2147483637;
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x4C4,
              (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL,
              v74);
            v73 = 1238LL;
            goto LABEL_88;
          }
          *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v28) = **((_DWORD **)this + 2);
          v30 = *((_DWORD *)this + 8);
          if ( v30 < 4 )
            break;
          *((_QWORD *)this + 2) += 4LL;
          v31 = v30 - 4;
          *((_DWORD *)this + 8) = v31;
          v32 = v31 & 3;
          if ( v32 )
          {
            v60 = 4 - v32;
            v61 = CGameEntry::VerifyAvailable(this, 4 - v32);
            v48 = v61;
            if ( v61 < 0 )
            {
              v66 = (unsigned int)v61;
              v67 = 1208LL;
              goto LABEL_86;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v60;
          }
          v33 = *((_QWORD *)this + 8);
          if ( (*(_DWORD *)(v33 + 16LL * v28) & 0x10000000) == 0 )
          {
            if ( *((_DWORD *)this + 8) < 4u )
            {
              v48 = -2147483637;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x4C4,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL,
                v74);
              v72 = 1238LL;
              goto LABEL_84;
            }
            *(_DWORD *)(v33 + 16LL * v28 + 4) = **((_DWORD **)this + 2);
            v34 = *((_DWORD *)this + 8);
            if ( v34 < 4 )
            {
              v48 = -2147483637;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x4C4,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL,
                v74);
              v68 = 2147483659LL;
              v69 = 1198LL;
LABEL_82:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v69,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v68,
                v74);
              v72 = 1242LL;
LABEL_84:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v72,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v48,
                v86);
              v57 = retaddr;
              v58 = v48;
              v59 = 1180LL;
              goto LABEL_65;
            }
            *((_QWORD *)this + 2) += 4LL;
            v35 = v34 - 4;
            *((_DWORD *)this + 8) = v35;
            v36 = v35 & 3;
            if ( v36 )
            {
              v62 = 4 - v36;
              v63 = CGameEntry::VerifyAvailable(this, 4 - v36);
              v48 = v63;
              if ( v63 < 0 )
              {
                v68 = (unsigned int)v63;
                v69 = 1208LL;
                goto LABEL_82;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              *((_QWORD *)this + 2) += v62;
            }
            v37 = *((_QWORD *)this + 8);
            if ( *(_DWORD *)(v37 + 16LL * v28 + 4) > *((_DWORD *)this + 8) )
            {
              v48 = -2147483637;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x4C4,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL,
                v74);
              v57 = retaddr;
              v58 = 2147483659LL;
              v59 = 1182LL;
              goto LABEL_65;
            }
            *(_QWORD *)(v37 + 16LL * v28 + 8) = *((_QWORD *)this + 2);
            v38 = *((_DWORD *)this + 8);
            v39 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v28 + 4);
            if ( (unsigned int)v39 > v38 )
            {
              v48 = -2147483637;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x4C4,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL,
                v74);
              v70 = 2147483659LL;
              v71 = 1198LL;
              goto LABEL_79;
            }
            *((_QWORD *)this + 2) += v39;
            v40 = v38 - v39;
            *((_DWORD *)this + 8) = v40;
            v41 = v40 & 3;
            if ( v41 )
            {
              v64 = 4 - v41;
              v65 = CGameEntry::VerifyAvailable(this, 4 - v41);
              v48 = v65;
              if ( v65 < 0 )
              {
                v70 = (unsigned int)v65;
                v71 = 1208LL;
LABEL_79:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v71,
                  (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v70,
                  v74);
                v57 = retaddr;
                v58 = v48;
                v59 = 1186LL;
                goto LABEL_65;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              *((_QWORD *)this + 2) += v64;
            }
          }
          if ( ++v28 >= *((unsigned __int16 *)this + 26) )
            return 0LL;
        }
        v48 = -2147483637;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4C4,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL,
          v74);
        v66 = 2147483659LL;
        v67 = 1198LL;
LABEL_86:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v67,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v66,
          v74);
        v73 = 1242LL;
LABEL_88:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v73,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v48,
          v87);
        v57 = retaddr;
        v58 = v48;
        v59 = 1174LL;
LABEL_65:
        wil::details::in1diag3::Return_HrPreRelease(
          v57,
          (void *)v59,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v58,
          v74);
        return v48;
      }
    }
    return 0LL;
  }
}
