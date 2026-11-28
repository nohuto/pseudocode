/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACAD8
 * Callers:
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AD044 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AFF80 (-_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1804AB888 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804AC0BC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACEFC (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_i(const struct XMLPROP_ITEM **a1)
{
  int XP_Map_u; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rdi
  struct XMLPROP_ITEM *v6; // rax
  unsigned int v7; // edx
  struct XMLPROP_ITEM *v8; // rax
  struct XMLPROP_ITEM ***v9; // rbx
  struct XMLPROP_ITEM *v10; // rax
  struct XMLPROP_ITEM ***v11; // rbx
  struct XMLPROP_ITEM *v12; // rax
  struct XMLPROP_ITEM *v13; // rsi
  unsigned int v14; // edx
  struct XMLPROP_ITEM *v15; // rax
  struct XMLPROP_ITEM *v17[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v18[8]; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v19[8]; // [rsp+70h] [rbp-39h] BYREF

  XP_Map_u = 0;
  v3 = p_xpMap_i;
  if ( !p_xpMap_i )
  {
    v4 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v17[0] = v4;
    if ( !v4 )
    {
      XP_Map_u = -2147024882;
      goto LABEL_18;
    }
    *(_QWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 2) = 6;
    *((_QWORD *)v4 + 2) = L"i";
    *((_QWORD *)v4 + 3) = CPublishBase::s_GetPropertyStore;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 10) = 1;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_BYTE *)v4 + 56) = 1;
    memset_0(v19, 0, sizeof(v19));
    v6 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17[0] = v6;
    if ( !v6 )
      goto LABEL_14;
    *(_QWORD *)v6 = 0LL;
    *((_DWORD *)v6 + 2) = 4;
    *((_QWORD *)v6 + 2) = L"p";
    *((_QWORD *)v6 + 4) = 0LL;
    *((_WORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 6) = 0;
    v19[0] = v6;
    v8 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17[0] = v8;
    if ( !v8 )
      goto LABEL_14;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 4;
    *((_QWORD *)v8 + 2) = L"dn";
    *((_QWORD *)v8 + 4) = 0LL;
    *((_WORD *)v8 + 20) = 0;
    *((_DWORD *)v8 + 6) = 0;
    *(_QWORD *)v19[0] = v8;
    v9 = (struct XMLPROP_ITEM ***)v19[0];
    v10 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17[0] = v10;
    if ( !v10 )
      goto LABEL_14;
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 4;
    *((_QWORD *)v10 + 2) = L"sl";
    *((_QWORD *)v10 + 4) = L"serializedLink";
    *((_WORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 6) = 0;
    **v9 = v10;
    v11 = (struct XMLPROP_ITEM ***)*v9;
    v12 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v17[0] = v12;
    if ( !v12 )
    {
LABEL_14:
      XP_Map_u = -2147024882;
      goto LABEL_15;
    }
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 6;
    *((_QWORD *)v12 + 2) = L"ul";
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_DWORD *)v12 + 10) = 1;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_BYTE *)v12 + 56) = 1;
    **v11 = v12;
    memset_0(v18, 0, sizeof(v18));
    v17[0] = 0LL;
    XP_Map_u = GetXP_Map_u(v17);
    if ( XP_Map_u >= 0 )
    {
      v15 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17[1] = v15;
      if ( v15 )
      {
        *(_QWORD *)v15 = 0LL;
        *((_DWORD *)v15 + 2) = 7;
        *((struct XMLPROP_ITEM **)v15 + 2) = v17[0];
        *((_QWORD *)v15 + 3) = CPublishedItem::s_CreateUser;
        *((_DWORD *)v15 + 8) = 0;
        XP_Map_u = 0;
        goto LABEL_12;
      }
      XP_Map_u = -2147024882;
    }
    v15 = (struct XMLPROP_ITEM *)v18[0];
LABEL_12:
    *((_QWORD *)v13 + 4) = v15;
    v18[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v18, v14);
    if ( XP_Map_u >= 0 )
    {
      *((_QWORD *)v5 + 4) = v19[0];
      v19[0] = 0LL;
      XP_Map_u = FinalizeMap(v5, &p_xpMap_i);
    }
LABEL_15:
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v19, v7);
    if ( XP_Map_u >= 0 )
    {
      v3 = p_xpMap_i;
      goto LABEL_19;
    }
LABEL_18:
    v3 = 0LL;
  }
LABEL_19:
  *a1 = v3;
  return (unsigned int)XP_Map_u;
}
