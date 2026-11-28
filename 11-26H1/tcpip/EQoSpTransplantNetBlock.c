/*
 * XREFs of EQoSpTransplantNetBlock @ 0x1401523F4
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies @ 0x140152120 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1401810F4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     WPP_SF_Z @ 0x140182224 (WPP_SF_Z.c)
 */

void __fastcall EQoSpTransplantNetBlock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v7 = 144 * i;
    v8 = EQoSpLookupNetPolicyInNetBlockListByName(a2, 0LL, 144 * i + a1 + 40);
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 136);
      *(_QWORD *)(v8 + 136) = *(_QWORD *)(a1 + v7 + 176);
      *(_QWORD *)(a1 + v7 + 176) = v11;
      if ( (unsigned __int8)EQoSUpdateQoSProfile(v11, *(_QWORD *)(v8 + 136) + 40LL, a3) )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 13LL;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 14LL;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        continue;
      }
      v10 = 12LL;
    }
    WPP_SF_Z(*((_QWORD *)v9 + 3), v10, &WPP_714794c21a4a3831b4a190373b774195_Traceguids, 144 * i + a1 + 40);
  }
}
