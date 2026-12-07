/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  int XP_Map_i; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  PCWSTR *v4; // rax
  PCWSTR *v5; // rsi
  struct XMLPROP_ITEM *v6; // rax
  struct XMLPROP_ITEM *v7; // rdi
  struct XMLPROP_ITEM ***v8; // r12
  struct XMLPROP_ITEM *v9; // rax
  struct XMLPROP_ITEM *v10; // rax
  struct XMLPROP_ITEM ***v11; // rbx
  struct XMLPROP_ITEM *v12; // rax
  struct XMLPROP_ITEM ***v13; // r15
  struct XMLPROP_ITEM *v14; // rax
  struct XMLPROP_ITEM *v15; // rax
  struct XMLPROP_ITEM *v16; // rdi
  struct XMLPROP_ITEM **v17; // r15
  _DWORD *v18; // rax
  _DWORD *v19; // rcx
  _DWORD *v20; // rax
  _DWORD *v21; // rdi
  _DWORD *v22; // rax
  struct XMLPROP_ITEM *v24; // [rsp+20h] [rbp-99h] BYREF
  PCWSTR *v25; // [rsp+28h] [rbp-91h] BYREF
  _DWORD *v26; // [rsp+30h] [rbp-89h]
  _QWORD v27[8]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v28[8]; // [rsp+80h] [rbp-39h] BYREF

  XP_Map_i = 0;
  v3 = p_xpMap_usersFilesDescription;
  if ( !p_xpMap_usersFilesDescription )
  {
    v4 = (PCWSTR *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v25 = v4;
    if ( !v4 )
    {
      XP_Map_i = -2147024882;
      goto LABEL_34;
    }
    *v4 = 0LL;
    *((_DWORD *)v4 + 2) = 6;
    v4[2] = L"usersFilesDescription";
    v4[3] = (PCWSTR)CPublishBase::s_GetPropertyStore;
    v4[4] = 0LL;
    *((_DWORD *)v4 + 10) = 1;
    v4[6] = 0LL;
    *((_BYTE *)v4 + 56) = 1;
    memset_0(v28, 0, sizeof(v28));
    v25 = (PCWSTR *)v28;
    v6 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v24 = v6;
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
      v28[0] = v6;
      v8 = (struct XMLPROP_ITEM ***)v28;
    }
    else
    {
      v7 = 0LL;
      v8 = (struct XMLPROP_ITEM ***)&v25;
      XP_Map_i = -2147024882;
    }
    if ( XP_Map_i < 0 )
    {
      goto LABEL_30;
    }
    memset_0(v27, 0, sizeof(v27));
    v9 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v9;
    if ( !v9 )
    {
      goto LABEL_12;
    }
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 2) = 3;
    *((_QWORD *)v9 + 2) = L"un";
    *((_QWORD *)v9 + 4) = 0LL;
    *((_WORD *)v9 + 20) = 0;
    *((_DWORD *)v9 + 6) = 0;
    v27[0] = v9;
    v10 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v10;
    if ( !v10 )
    {
      goto LABEL_12;
    }
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 3;
    *((_QWORD *)v10 + 2) = L"a";
    *((_QWORD *)v10 + 4) = 0LL;
    *((_WORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 6) = 0;
    *(_QWORD *)v27[0] = v10;
    v11 = (struct XMLPROP_ITEM ***)v27[0];
    v12 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v12;
    if ( !v12 )
    {
      goto LABEL_12;
    }
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 3;
    *((_QWORD *)v12 + 2) = L"s";
    *((_QWORD *)v12 + 4) = 0LL;
    *((_WORD *)v12 + 20) = 0;
    *((_DWORD *)v12 + 6) = 0;
    **v11 = v12;
    v13 = (struct XMLPROP_ITEM ***)*v11;
    v14 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v14;
    XP_Map_i = 0;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *((_DWORD *)v14 + 2) = 3;
      *((_QWORD *)v14 + 2) = L"cs";
      *((_QWORD *)v14 + 4) = 0LL;
      *((_WORD *)v14 + 20) = 0;
      *((_DWORD *)v14 + 6) = 0;
      **v13 = v14;
    }
    else
    {
LABEL_12:
      XP_Map_i = -2147024882;
    }
    *((_QWORD *)v7 + 4) = v27[0];
    v27[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v27);
    if ( XP_Map_i < 0 )
    {
LABEL_30:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v28);
      if ( XP_Map_i >= 0 )
      {
        v3 = p_xpMap_usersFilesDescription;
        goto LABEL_35;
      }
LABEL_34:
      v3 = 0LL;
      goto LABEL_35;
    }
    v15 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    v24 = v15;
    if ( !v15 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)v15 = 0LL;
    *((_DWORD *)v15 + 2) = 6;
    *((_QWORD *)v15 + 2) = L"il";
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    *((_DWORD *)v15 + 10) = 1;
    *((_QWORD *)v15 + 6) = 0LL;
    *((_BYTE *)v15 + 56) = 1;
    **v8 = v15;
    v17 = *v8;
    memset_0(v27, 0, sizeof(v27));
    v24 = 0LL;
    XP_Map_i = GetXP_Map_i(&v24);
    if ( XP_Map_i >= 0 )
    {
      v18 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v18;
      v26 = v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = 0LL;
        v18[2] = 7;
        *((_QWORD *)v18 + 2) = v24;
        *((_QWORD *)v18 + 3) = CPublishedUsersFilesDescription::s_CreateItem;
        v18[8] = 0;
        XP_Map_i = 0;
        goto LABEL_20;
      }
      XP_Map_i = -2147024882;
    }
    v19 = (_DWORD *)v27[0];
LABEL_20:
    *((_QWORD *)v16 + 4) = v19;
    v27[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v27);
    if ( XP_Map_i < 0 )
    {
      goto LABEL_30;
    }
    v20 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v20;
    v26 = v20;
    if ( v20 )
    {
      *(_QWORD *)v20 = 0LL;
      v20[2] = 6;
      *((_QWORD *)v20 + 2) = L"dil";
      *((_QWORD *)v20 + 3) = 0LL;
      *((_QWORD *)v20 + 4) = 0LL;
      v20[10] = 1;
      *((_QWORD *)v20 + 6) = 0LL;
      *((_BYTE *)v20 + 56) = 1;
      *(_QWORD *)*v17 = v20;
      memset_0(v27, 0, sizeof(v27));
      v24 = 0LL;
      XP_Map_i = GetXP_Map_i(&v24);
      if ( XP_Map_i >= 0 )
      {
        v22 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v26 = v22;
        if ( v22 )
        {
          *(_QWORD *)v22 = 0LL;
          v22[2] = 7;
          *((_QWORD *)v22 + 2) = v24;
          *((_QWORD *)v22 + 3) = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
          v22[8] = 0;
          XP_Map_i = 0;
          goto LABEL_27;
        }
        XP_Map_i = -2147024882;
      }
      v22 = (_DWORD *)v27[0];
LABEL_27:
      *((_QWORD *)v21 + 4) = v22;
      v27[0] = 0LL;
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v27);
      if ( XP_Map_i >= 0 )
      {
        v5[4] = (PCWSTR)v28[0];
        v28[0] = 0LL;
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
