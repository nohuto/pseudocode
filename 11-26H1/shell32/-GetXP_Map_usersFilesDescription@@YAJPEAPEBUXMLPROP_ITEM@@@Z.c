/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AD044
 * Callers:
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACDBC (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AFFA0 (-_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1804AB888 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804AC0BC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACAD8 (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  int XP_Map_i; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rsi
  struct XMLPROP_ITEM *v6; // rax
  unsigned int v7; // edx
  struct XMLPROP_ITEM *v8; // rdi
  struct XMLPROP_ITEM ***v9; // r12
  struct XMLPROP_ITEM *v10; // rax
  unsigned int v11; // edx
  struct XMLPROP_ITEM *v12; // rax
  struct XMLPROP_ITEM ***v13; // rbx
  struct XMLPROP_ITEM *v14; // rax
  struct XMLPROP_ITEM ***v15; // r15
  struct XMLPROP_ITEM *v16; // rax
  struct XMLPROP_ITEM *v17; // rax
  struct XMLPROP_ITEM *v18; // rdi
  struct XMLPROP_ITEM **v19; // r15
  unsigned int v20; // edx
  _DWORD *v21; // rax
  _DWORD *v22; // rcx
  _DWORD *v23; // rax
  _DWORD *v24; // rdi
  unsigned int v25; // edx
  _DWORD *v26; // rax
  struct XMLPROP_ITEM *v28; // [rsp+20h] [rbp-99h] BYREF
  struct XMLPROP_ITEM *v29; // [rsp+28h] [rbp-91h] BYREF
  _DWORD *v30; // [rsp+30h] [rbp-89h]
  _QWORD v31[8]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v32[8]; // [rsp+80h] [rbp-39h] BYREF

  XP_Map_i = 0;
  v3 = p_xpMap_usersFilesDescription;
  if ( !p_xpMap_usersFilesDescription )
  {
    v4 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v29 = v4;
    if ( !v4 )
    {
      XP_Map_i = -2147024882;
      goto LABEL_34;
    }
    *(_QWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 2) = 6;
    *((_QWORD *)v4 + 2) = L"usersFilesDescription";
    *((_QWORD *)v4 + 3) = CPublishBase::s_GetPropertyStore;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 10) = 1;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_BYTE *)v4 + 56) = 1;
    memset_0(v32, 0, sizeof(v32));
    v29 = (struct XMLPROP_ITEM *)v32;
    v6 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    v28 = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 2) = 6;
      *((_QWORD *)v6 + 2) = L"o";
      *((_QWORD *)v6 + 3) = 0LL;
      *((_QWORD *)v6 + 4) = 0LL;
      *((_DWORD *)v6 + 10) = 1;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_BYTE *)v6 + 56) = 1;
      XP_Map_i = 0;
      v32[0] = v6;
      v9 = (struct XMLPROP_ITEM ***)v32;
    }
    else
    {
      v8 = 0LL;
      v9 = (struct XMLPROP_ITEM ***)&v29;
      XP_Map_i = -2147024882;
    }
    if ( XP_Map_i < 0 )
      goto LABEL_30;
    memset_0(v31, 0, sizeof(v31));
    v10 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v10;
    if ( !v10 )
      goto LABEL_12;
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 3;
    *((_QWORD *)v10 + 2) = L"un";
    *((_QWORD *)v10 + 4) = 0LL;
    *((_WORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 6) = 0;
    v31[0] = v10;
    v12 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v12;
    if ( !v12 )
      goto LABEL_12;
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 3;
    *((_QWORD *)v12 + 2) = L"a";
    *((_QWORD *)v12 + 4) = 0LL;
    *((_WORD *)v12 + 20) = 0;
    *((_DWORD *)v12 + 6) = 0;
    *(_QWORD *)v31[0] = v12;
    v13 = (struct XMLPROP_ITEM ***)v31[0];
    v14 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v14;
    if ( !v14 )
      goto LABEL_12;
    *(_QWORD *)v14 = 0LL;
    *((_DWORD *)v14 + 2) = 3;
    *((_QWORD *)v14 + 2) = L"s";
    *((_QWORD *)v14 + 4) = 0LL;
    *((_WORD *)v14 + 20) = 0;
    *((_DWORD *)v14 + 6) = 0;
    **v13 = v14;
    v15 = (struct XMLPROP_ITEM ***)*v13;
    v16 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v16;
    XP_Map_i = 0;
    if ( v16 )
    {
      *(_QWORD *)v16 = 0LL;
      *((_DWORD *)v16 + 2) = 3;
      *((_QWORD *)v16 + 2) = L"cs";
      *((_QWORD *)v16 + 4) = 0LL;
      *((_WORD *)v16 + 20) = 0;
      *((_DWORD *)v16 + 6) = 0;
      **v15 = v16;
    }
    else
    {
LABEL_12:
      XP_Map_i = -2147024882;
    }
    *((_QWORD *)v8 + 4) = v31[0];
    v31[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v31, v11);
    if ( XP_Map_i < 0 )
    {
LABEL_30:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v32, v7);
      if ( XP_Map_i >= 0 )
      {
        v3 = p_xpMap_usersFilesDescription;
        goto LABEL_35;
      }
LABEL_34:
      v3 = 0LL;
      goto LABEL_35;
    }
    v17 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    v28 = v17;
    if ( !v17 )
      goto LABEL_29;
    *(_QWORD *)v17 = 0LL;
    *((_DWORD *)v17 + 2) = 6;
    *((_QWORD *)v17 + 2) = L"il";
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    *((_DWORD *)v17 + 10) = 1;
    *((_QWORD *)v17 + 6) = 0LL;
    *((_BYTE *)v17 + 56) = 1;
    **v9 = v17;
    v19 = *v9;
    memset_0(v31, 0, sizeof(v31));
    v28 = 0LL;
    XP_Map_i = GetXP_Map_i(&v28);
    if ( XP_Map_i >= 0 )
    {
      v21 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v22 = v21;
      v30 = v21;
      if ( v21 )
      {
        *(_QWORD *)v21 = 0LL;
        v21[2] = 7;
        *((_QWORD *)v21 + 2) = v28;
        *((_QWORD *)v21 + 3) = CPublishedUsersFilesDescription::s_CreateItem;
        v21[8] = 0;
        XP_Map_i = 0;
        goto LABEL_20;
      }
      XP_Map_i = -2147024882;
    }
    v22 = (_DWORD *)v31[0];
LABEL_20:
    *((_QWORD *)v18 + 4) = v22;
    v31[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v31, v20);
    if ( XP_Map_i < 0 )
      goto LABEL_30;
    v23 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v23;
    v30 = v23;
    if ( v23 )
    {
      *(_QWORD *)v23 = 0LL;
      v23[2] = 6;
      *((_QWORD *)v23 + 2) = L"dil";
      *((_QWORD *)v23 + 3) = 0LL;
      *((_QWORD *)v23 + 4) = 0LL;
      v23[10] = 1;
      *((_QWORD *)v23 + 6) = 0LL;
      *((_BYTE *)v23 + 56) = 1;
      *(_QWORD *)*v19 = v23;
      memset_0(v31, 0, sizeof(v31));
      v28 = 0LL;
      XP_Map_i = GetXP_Map_i(&v28);
      if ( XP_Map_i >= 0 )
      {
        v26 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v30 = v26;
        if ( v26 )
        {
          *(_QWORD *)v26 = 0LL;
          v26[2] = 7;
          *((_QWORD *)v26 + 2) = v28;
          *((_QWORD *)v26 + 3) = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
          v26[8] = 0;
          XP_Map_i = 0;
          goto LABEL_27;
        }
        XP_Map_i = -2147024882;
      }
      v26 = (_DWORD *)v31[0];
LABEL_27:
      *((_QWORD *)v24 + 4) = v26;
      v31[0] = 0LL;
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v31, v25);
      if ( XP_Map_i >= 0 )
      {
        *((_QWORD *)v5 + 4) = v32[0];
        v32[0] = 0LL;
        XP_Map_i = FinalizeMap(v5, &p_xpMap_usersFilesDescription);
      }
      goto LABEL_30;
    }
LABEL_29:
    XP_Map_i = -2147024882;
    goto LABEL_30;
  }
LABEL_35:
  *a1 = v3;
  return (unsigned int)XP_Map_i;
}
