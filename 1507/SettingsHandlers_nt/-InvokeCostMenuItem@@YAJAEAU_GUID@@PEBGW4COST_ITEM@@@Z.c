/*
 * XREFs of ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x18021AA98
 * Callers:
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A2280 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x18021A9A0 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x18021AD30 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall InvokeCostMenuItem(struct _GUID *a1, const unsigned __int16 *a2, int a3)
{
  int NetworkCost; // edi
  int v7; // esi
  int v8; // r14d
  _QWORD *v9; // rcx
  USHORT v10; // dx
  int v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  HMODULE hLibModule; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+A8h] [rbp+48h] BYREF

  NetworkCost = LoadWcmApi(&hLibModule);
  if ( !NetworkCost )
  {
    v7 = (a3 == 1) + 1;
    NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v12);
    if ( NetworkCost || (v7 == 1) == (v12 == 1) )
      goto LABEL_29;
    v8 = 0;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        NetworkCost = 5;
LABEL_29:
        FreeLibrary(hLibModule);
        goto LABEL_30;
      }
      if ( v13 == 2 )
      {
LABEL_13:
        v16 = 1;
        NetworkCost = qword_180376E18(1LL, 0LL, &v16, &v14);
        if ( NetworkCost )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids,
              NetworkCost);
          goto LABEL_29;
        }
        v12 = v8;
        NetworkCost = qword_180376E10(v14, a1, a2, 260LL, 0LL, 8, &v12);
        if ( NetworkCost )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_25;
          v10 = 17;
        }
        else
        {
          NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v12);
          if ( NetworkCost )
            goto LABEL_25;
          if ( (v7 == 1) == (v12 == 1) )
            goto LABEL_25;
          v13 = 2;
          v12 = (a3 == 1) + 1;
          NetworkCost = qword_180376E10(v14, a1, a2, 260LL, 0LL, 8, &v12);
          if ( !NetworkCost )
            goto LABEL_25;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_25;
          v10 = 16;
        }
        WPP_SF_D(v9[2], v10, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, NetworkCost);
LABEL_25:
        qword_180376E20(v14, 0LL);
        goto LABEL_29;
      }
      if ( v13 != 3 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            NetworkCost + 15,
            &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids,
            v13);
        goto LABEL_13;
      }
    }
    v8 = (a3 == 1) + 1;
    goto LABEL_13;
  }
LABEL_30:
  if ( NetworkCost > 0 )
    return (unsigned __int16)NetworkCost | 0x80070000;
  return (unsigned int)NetworkCost;
}
