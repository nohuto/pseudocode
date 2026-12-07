/*
 * XREFs of ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_GetXPMap@CPublishedMessage@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetXP_Map_pi(const struct XMLPROP_ITEM **a1)
{
  int XP_Map_usersFilesDescription; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rdi
  struct XMLPROP_ITEM *v6; // rax
  struct XMLPROP_ITEM *v8[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v9[13]; // [rsp+30h] [rbp-68h] BYREF

  XP_Map_usersFilesDescription = 0;
  v3 = p_xpMap_pi;
  if ( !p_xpMap_pi )
  {
    v4 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v8[0] = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = 0LL;
      *((_DWORD *)v4 + 2) = 6;
      *((_QWORD *)v4 + 2) = L"pi";
      *((_QWORD *)v4 + 3) = CPublishBase::s_GetPropertyStore;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_DWORD *)v4 + 10) = 1;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_BYTE *)v4 + 56) = 1;
      memset_0(v9, 0, 0x40uLL);
      v8[0] = 0LL;
      XP_Map_usersFilesDescription = GetXP_Map_usersFilesDescription(v8);
      if ( XP_Map_usersFilesDescription >= 0 )
      {
        v6 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8[1] = v6;
        if ( v6 )
        {
          *(_QWORD *)v6 = 0LL;
          *((_DWORD *)v6 + 2) = 7;
          *((struct XMLPROP_ITEM **)v6 + 2) = v8[0];
          *((_QWORD *)v6 + 3) = CPublishedMessage::s_CreateUsersFilesDescription;
          *((_DWORD *)v6 + 8) = 0;
          *((_QWORD *)v5 + 4) = v6;
          v9[0] = 0LL;
          XP_Map_usersFilesDescription = FinalizeMap((PCWSTR *)v5, &p_xpMap_pi);
        }
        else
        {
          XP_Map_usersFilesDescription = -2147024882;
        }
      }
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v9);
      if ( XP_Map_usersFilesDescription >= 0 )
      {
        v3 = p_xpMap_pi;
        goto LABEL_11;
      }
    }
    else
    {
      XP_Map_usersFilesDescription = -2147024882;
    }
    v3 = 0LL;
  }
LABEL_11:
  *a1 = v3;
  return (unsigned int)XP_Map_usersFilesDescription;
}
