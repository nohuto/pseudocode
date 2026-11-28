/*
 * XREFs of ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACEFC
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACAD8 (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CDiscretionaryShareUser@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AFF70 (-_GetXPMap@CDiscretionaryShareUser@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1804AB888 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804AC0BC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetXP_Map_u(const struct XMLPROP_ITEM **a1)
{
  int v2; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rbx
  _DWORD *v6; // rax
  unsigned int v7; // edx
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  v3 = p_xpMap_u;
  if ( !p_xpMap_u )
  {
    v4 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = 0LL;
      *((_DWORD *)v4 + 2) = 6;
      *((_QWORD *)v4 + 2) = L"u";
      *((_QWORD *)v4 + 3) = CPublishBase::s_GetPropertyStore;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_DWORD *)v4 + 10) = 1;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_BYTE *)v4 + 56) = 1;
      memset_0(v9, 0, sizeof(v9));
      v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        *(_QWORD *)v6 = 0LL;
        v6[2] = 4;
        *((_QWORD *)v6 + 2) = L"s";
        *((_QWORD *)v6 + 4) = 0LL;
        *((_WORD *)v6 + 20) = 0;
        v6[6] = 0;
        *((_QWORD *)v5 + 4) = v6;
        v9[0] = 0LL;
        v2 = FinalizeMap(v5, &p_xpMap_u);
      }
      else
      {
        v2 = -2147024882;
      }
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v9, v7);
      if ( v2 >= 0 )
      {
        v3 = p_xpMap_u;
        goto LABEL_10;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    v3 = 0LL;
  }
LABEL_10:
  *a1 = v3;
  return (unsigned int)v2;
}
