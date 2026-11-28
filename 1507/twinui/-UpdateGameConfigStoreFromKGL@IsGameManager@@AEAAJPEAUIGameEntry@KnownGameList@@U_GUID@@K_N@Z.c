/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z @ 0x1800BD1B4
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x180038400 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetIdentifier@CGameEntry@@UEAAJPEAPEBGPEAK@Z @ 0x180040130 (-GetIdentifier@CGameEntry@@UEAAJPEAPEBGPEAK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecondaryKeyCount@CGameEntry@@UEAAJPEAG@Z @ 0x1800BDBF0 (-GetSecondaryKeyCount@CGameEntry@@UEAAJPEAG@Z.c)
 *     ?GetAttribute@CGameEntry@@UEAAJKPEAKPEAUAttributeValue@KnownGameList@@@Z @ 0x1800BDC20 (-GetAttribute@CGameEntry@@UEAAJKPEAKPEAUAttributeValue@KnownGameList@@@Z.c)
 *     ?GetAttributeCount@CGameEntry@@UEAAJPEAG@Z @ 0x1800BDCA0 (-GetAttributeCount@CGameEntry@@UEAAJPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        struct _GUID *a3,
        int a4,
        bool a5)
{
  IsGameManager *v8; // rsi
  unsigned int v9; // r15d
  void *v10; // rbx
  _DWORD *v11; // rax
  _DWORD *v12; // r14
  __int64 v13; // rax
  __int64 (__fastcall *v14)(CGameEntry *__hidden, unsigned __int16 *); // rdi
  int SecondaryKeyCount; // eax
  unsigned int v16; // edi
  unsigned __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 (__fastcall *v21)(CGameEntry *__hidden, unsigned __int16 *); // rdi
  int AttributeCount; // eax
  unsigned __int16 i; // si
  __int64 (__fastcall *v24)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *); // rdi
  int Attribute; // eax
  bool v26; // al
  int v27; // eax
  int v28; // eax
  __int64 (__fastcall *v29)(CGameEntry *, const unsigned __int16 **, unsigned int *); // rdi
  int Identifier; // eax
  unsigned __int64 v31; // rax
  _WORD *v32; // rax
  _WORD *v33; // rdi
  __int64 v34; // rax
  IsGameManager *v35; // r13
  int v36; // eax
  unsigned int v37; // esi
  unsigned int v38; // edi
  __int64 v40; // rdx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // kr00_8
  void *v43; // rax
  int v44; // eax
  unsigned __int64 v45; // rax
  _WORD *v46; // rax
  _WORD *v47; // rdi
  unsigned __int64 v48; // r9
  int v49; // eax
  bool v50; // al
  int v51; // eax
  bool v52; // al
  int v53; // eax
  bool v54; // al
  bool v55; // al
  int v56; // eax
  void *v57; // r14
  __int64 v58; // rsi
  unsigned __int64 v59; // rax
  void *v60; // rax
  void *v61; // r12
  __int64 v62; // r9
  __int64 v63; // rdx
  int v64; // eax
  unsigned int v65; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int16 v66[2]; // [rsp+3Ch] [rbp-7Dh] BYREF
  unsigned __int16 v67[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v68; // [rsp+44h] [rbp-75h] BYREF
  IsGameManager *v69; // [rsp+48h] [rbp-71h]
  unsigned int v70; // [rsp+50h] [rbp-69h]
  __int128 v71; // [rsp+58h] [rbp-61h] BYREF
  int v72; // [rsp+68h] [rbp-51h] BYREF
  int v73; // [rsp+6Ch] [rbp-4Dh]
  void *Src; // [rsp+70h] [rbp-49h] BYREF
  void *v75; // [rsp+78h] [rbp-41h]
  void *v76; // [rsp+80h] [rbp-39h]
  void *v77[2]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v78; // [rsp+98h] [rbp-21h]
  __int128 v79; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v81; // [rsp+C0h] [rbp+7h]
  int v82; // [rsp+C8h] [rbp+Fh]
  int v83; // [rsp+CCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]

  v78 = -2LL;
  v73 = a4;
  v8 = this;
  v69 = this;
  v9 = 0;
  v10 = 0LL;
  v76 = 0LL;
  v80 = 0LL;
  v81 = 0x100000001LL;
  v82 = 2;
  v83 = 2;
  v75 = 0LL;
  v70 = 0;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v40 = 886LL;
    goto LABEL_101;
  }
  v10 = v11;
  v76 = v11;
  memset_0(v11, 0, 0x28uLL);
  *(_DWORD *)v10 = *((_DWORD *)v8 + 19);
  *((_DWORD *)v10 + 5) = 1;
  *((_DWORD *)v10 + 8) &= ~0x20u;
  *((_DWORD *)v10 + 8) |= 32 * a5;
  v13 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v13 = *(_QWORD *)a3->Data4;
  if ( !v13 || !a4 )
  {
    v12[8] |= 0x11u;
    v14 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_QWORD *)a2 + 40LL);
    if ( v14 == CGameEntry::GetSecondaryKeyCount )
      SecondaryKeyCount = CGameEntry::GetSecondaryKeyCount(a2, v67);
    else
      SecondaryKeyCount = v14(a2, v67);
    v16 = SecondaryKeyCount;
    if ( SecondaryKeyCount < 0 )
    {
      v40 = 905LL;
      goto LABEL_102;
    }
    v17 = v67[0];
    v12[4] = v67[0];
    if ( (_DWORD)v17 )
    {
      v42 = v17;
      v41 = 16 * v17;
      if ( !is_mul_ok(v42, 0x10uLL) )
        v41 = -1LL;
      v43 = operator new[](v41, (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)v12 + 1) = v43;
      if ( !v43 )
      {
        v40 = 911LL;
LABEL_101:
        v16 = -2147024882;
        goto LABEL_102;
      }
    }
    v18 = 0;
    if ( v12[4] )
    {
      while ( 1 )
      {
        v44 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, void **, unsigned int *))(*(_QWORD *)a2 + 56LL))(
                a2,
                v18,
                &v72,
                v77,
                &v65);
        v16 = v44;
        if ( v44 < 0 )
          break;
        *(_QWORD *)&v71 = 16LL * v18;
        *(_DWORD *)(v71 + *((_QWORD *)v12 + 1)) = *((_DWORD *)&v80 + 2 * (unsigned __int16)v72 + 1);
        v45 = 2LL * (v65 + 1);
        if ( !is_mul_ok(v65 + 1, 2uLL) )
          v45 = -1LL;
        v46 = operator new[](v45, (const struct std::nothrow_t *)&std::nothrow);
        v47 = v46;
        if ( !v46 )
        {
          v40 = 926LL;
          goto LABEL_101;
        }
        memcpy_0(v46, v77[0], 2LL * v65);
        v47[v65] = 0;
        *(_QWORD *)(*((_QWORD *)v12 + 1) + v71 + 8) = v47;
        if ( ++v18 >= v12[4] )
          goto LABEL_10;
      }
      v48 = (unsigned int)v44;
      v40 = 921LL;
      goto LABEL_103;
    }
LABEL_10:
    v8 = v69;
  }
  v19 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v19 = *(_QWORD *)a3->Data4;
  if ( v19 )
  {
    v65 = 4;
    v71 = (__int128)*a3;
    v49 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned __int16 *, unsigned int *))(**((_QWORD **)v8 + 2) + 64LL))(
            *((_QWORD *)v8 + 2),
            &v71,
            9LL,
            v67,
            &v65);
    v16 = v49;
    if ( v49 >= 0 )
    {
      v50 = *(_DWORD *)v67 != 0;
      v12[8] &= ~1u;
      v12[8] |= v50;
      v65 = 4;
      v71 = (__int128)*a3;
      v51 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned __int16 *, unsigned int *))(**((_QWORD **)v69 + 2) + 64LL))(
              *((_QWORD *)v69 + 2),
              &v71,
              13LL,
              v67,
              &v65);
      v16 = v51;
      if ( v51 >= 0 )
      {
        v52 = *(_DWORD *)v67 != 0;
        v12[8] &= ~0x10u;
        v12[8] |= 16 * v52;
        goto LABEL_14;
      }
      v48 = (unsigned int)v51;
      v40 = 948LL;
    }
    else
    {
      v48 = (unsigned int)v49;
      v40 = 942LL;
    }
LABEL_103:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v40,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v48);
    goto LABEL_41;
  }
LABEL_14:
  v20 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v20 = *(_QWORD *)a3->Data4;
  if ( v20 && !v73 )
  {
    v71 = (__int128)*a3;
    v53 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v69 + 2) + 8LL))(*((_QWORD *)v69 + 2), &v71);
    v16 = v53;
    if ( v53 < 0 )
    {
      v48 = (unsigned int)v53;
      v40 = 958LL;
      goto LABEL_103;
    }
    *a3 = (struct _GUID)xmmword_1805E8400;
  }
  v21 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
  if ( v21 == CGameEntry::GetAttributeCount )
    AttributeCount = CGameEntry::GetAttributeCount(a2, v66);
  else
    AttributeCount = v21(a2, v66);
  v16 = AttributeCount;
  if ( AttributeCount < 0 )
  {
    v40 = 963LL;
    goto LABEL_102;
  }
  for ( i = 0; i < v66[0]; ++i )
  {
    v24 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *))(*(_QWORD *)a2 + 64LL);
    if ( v24 == CGameEntry::GetAttribute )
      Attribute = CGameEntry::GetAttribute(a2, i, &v65, (struct KnownGameList::AttributeValue *)&v80);
    else
      Attribute = v24(a2, i, &v65, (struct KnownGameList::AttributeValue *)&v80);
    v16 = Attribute;
    if ( Attribute < 0 )
    {
      v40 = 970LL;
      goto LABEL_102;
    }
    if ( (_WORD)v65 )
    {
      if ( (unsigned __int16)v65 == 256 )
      {
        v26 = (_DWORD)v81 != 0;
        v12[8] &= ~2u;
        v27 = 2 * v26;
      }
      else if ( (unsigned __int16)v65 == 257 )
      {
        v55 = (_DWORD)v81 != 0;
        v12[8] &= ~8u;
        v27 = 8 * v55;
      }
      else
      {
        if ( (unsigned __int16)v65 != 258 )
        {
          if ( (unsigned __int16)v65 == 512 )
            v12[5] = 2;
          continue;
        }
        v54 = (_DWORD)v81 != 0;
        v12[8] &= ~4u;
        v27 = 4 * v54;
      }
      v12[8] |= v27;
    }
    else
    {
      v75 = (void *)v81;
      v70 = v82;
    }
  }
  v28 = v12[8];
  if ( (v28 & 0xC) != 0 )
    v12[8] = v28 & 0xFFFFFFFE;
  v29 = *(__int64 (__fastcall **)(CGameEntry *, const unsigned __int16 **, unsigned int *))(*(_QWORD *)a2 + 24LL);
  if ( v29 == CGameEntry::GetIdentifier )
    Identifier = CGameEntry::GetIdentifier(a2, (const unsigned __int16 **)&Src, &v68);
  else
    Identifier = v29(a2, (const unsigned __int16 **)&Src, &v68);
  v16 = Identifier;
  if ( Identifier < 0 )
  {
    v40 = 1017LL;
LABEL_102:
    v48 = v16;
    goto LABEL_103;
  }
  v31 = 2LL * (v68 + 1);
  if ( !is_mul_ok(v68 + 1, 2uLL) )
    v31 = -1LL;
  v32 = operator new[](v31, (const struct std::nothrow_t *)&std::nothrow);
  v33 = v32;
  if ( !v32 )
  {
    v40 = 1020LL;
    goto LABEL_101;
  }
  memcpy_0(v32, Src, 2LL * v68);
  v33[v68] = 0;
  *((_QWORD *)v12 + 3) = v33;
  v34 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v34 = *(_QWORD *)a3->Data4;
  if ( v34 )
  {
    v79 = (__int128)*a3;
    v71 = v79;
    v35 = v69;
    v56 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _DWORD *))(**((_QWORD **)v69 + 2) + 16LL))(
            *((_QWORD *)v69 + 2),
            &v71,
            v12);
    v16 = v56;
    if ( v56 < 0 )
    {
      v48 = (unsigned int)v56;
      v40 = 1041LL;
      goto LABEL_103;
    }
  }
  else
  {
    v35 = v69;
    v36 = (***((__int64 (__fastcall ****)(_QWORD, void *, __int128 *))v69 + 2))(*((_QWORD *)v69 + 2), v12, &v79);
    v37 = v36;
    v16 = -2147024809;
    if ( v36 == -2147024809 )
    {
LABEL_41:
      v37 = v16;
LABEL_42:
      v38 = v37;
      goto LABEL_43;
    }
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x419,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v36);
      goto LABEL_42;
    }
  }
  v57 = v75;
  if ( v75 )
  {
    v58 = v70 >> 1;
    v59 = 2LL * (unsigned int)(v58 + 1);
    if ( !is_mul_ok((unsigned int)(v58 + 1), 2uLL) )
      v59 = -1LL;
    v60 = operator new[](v59, (const struct std::nothrow_t *)&std::nothrow);
    v61 = v60;
    *(_QWORD *)&v71 = v60;
    if ( !v60 )
    {
      v38 = -2147024882;
      v62 = 2147942414LL;
      v63 = 1059LL;
LABEL_97:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v63,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v62);
      operator delete[](v61);
      goto LABEL_43;
    }
    memcpy_0(v60, v57, 2 * v58);
    *((_WORD *)v61 + v58) = 0;
    *(_OWORD *)v77 = v79;
    v64 = (*(__int64 (__fastcall **)(_QWORD, void **, __int64, void *, int))(**((_QWORD **)v35 + 2) + 72LL))(
            *((_QWORD *)v35 + 2),
            v77,
            8LL,
            v61,
            2 * (int)v58 + 2);
    v38 = v64;
    if ( v64 < 0 )
    {
      v62 = (unsigned int)v64;
      v63 = 1064LL;
      goto LABEL_97;
    }
    operator delete[](v61);
  }
  v38 = 0;
LABEL_43:
  if ( v10 )
  {
    operator delete[](*((void **)v10 + 3));
    if ( *((_DWORD *)v10 + 4) )
    {
      do
        operator delete[](*(void **)(*((_QWORD *)v10 + 1) + 16LL * v9++ + 8));
      while ( v9 < *((_DWORD *)v10 + 4) );
    }
    operator delete[](*((void **)v10 + 1));
    operator delete(v10);
  }
  return v38;
}
