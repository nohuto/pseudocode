/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_i(const struct XMLPROP_ITEM **a1)
{
  int XP_Map_u; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rdi
  struct XMLPROP_ITEM *v6; // rax
  struct XMLPROP_ITEM *v7; // rax
  struct XMLPROP_ITEM ***v8; // rbx
  struct XMLPROP_ITEM *v9; // rax
  struct XMLPROP_ITEM ***v10; // rbx
  struct XMLPROP_ITEM *v11; // rax
  struct XMLPROP_ITEM *v12; // rsi
  struct XMLPROP_ITEM *v13; // rax
  struct XMLPROP_ITEM *v15[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v16[8]; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v17[8]; // [rsp+70h] [rbp-39h] BYREF

  XP_Map_u = 0;
  v3 = p_xpMap_i;
  if ( !p_xpMap_i )
  {
    v4 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v15[0] = v4;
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
    memset_0(v17, 0, sizeof(v17));
    v6 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15[0] = v6;
    if ( !v6 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)v6 = 0LL;
    *((_DWORD *)v6 + 2) = 4;
    *((_QWORD *)v6 + 2) = L"p";
    *((_QWORD *)v6 + 4) = 0LL;
    *((_WORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 6) = 0;
    v17[0] = v6;
    v7 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15[0] = v7;
    if ( !v7 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)v7 = 0LL;
    *((_DWORD *)v7 + 2) = 4;
    *((_QWORD *)v7 + 2) = L"dn";
    *((_QWORD *)v7 + 4) = 0LL;
    *((_WORD *)v7 + 20) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *(_QWORD *)v17[0] = v7;
    v8 = (struct XMLPROP_ITEM ***)v17[0];
    v9 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15[0] = v9;
    if ( !v9 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 2) = 4;
    *((_QWORD *)v9 + 2) = L"sl";
    *((_QWORD *)v9 + 4) = L"serializedLink";
    *((_WORD *)v9 + 20) = 0;
    *((_DWORD *)v9 + 6) = 0;
    **v8 = v9;
    v10 = (struct XMLPROP_ITEM ***)*v8;
    v11 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    v15[0] = v11;
    if ( !v11 )
    {
LABEL_14:
      XP_Map_u = -2147024882;
      goto LABEL_15;
    }
    *(_QWORD *)v11 = 0LL;
    *((_DWORD *)v11 + 2) = 6;
    *((_QWORD *)v11 + 2) = L"ul";
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_DWORD *)v11 + 10) = 1;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_BYTE *)v11 + 56) = 1;
    **v10 = v11;
    memset_0(v16, 0, sizeof(v16));
    v15[0] = 0LL;
    XP_Map_u = GetXP_Map_u(v15);
    if ( XP_Map_u >= 0 )
    {
      v13 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15[1] = v13;
      if ( v13 )
      {
        *(_QWORD *)v13 = 0LL;
        *((_DWORD *)v13 + 2) = 7;
        *((struct XMLPROP_ITEM **)v13 + 2) = v15[0];
        *((_QWORD *)v13 + 3) = CPublishedItem::s_CreateUser;
        *((_DWORD *)v13 + 8) = 0;
        XP_Map_u = 0;
        goto LABEL_12;
      }
      XP_Map_u = -2147024882;
    }
    v13 = (struct XMLPROP_ITEM *)v16[0];
LABEL_12:
    *((_QWORD *)v12 + 4) = v13;
    v16[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v16);
    if ( XP_Map_u >= 0 )
    {
      *((_QWORD *)v5 + 4) = v17[0];
      v17[0] = 0LL;
      XP_Map_u = FinalizeMap((PCWSTR *)v5, &p_xpMap_i);
    }
LABEL_15:
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v17);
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
