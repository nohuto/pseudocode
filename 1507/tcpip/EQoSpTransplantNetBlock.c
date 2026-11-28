/*
 * XREFs of EQoSpTransplantNetBlock @ 0x1C01508B0
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C014F5BC (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00B1C58 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     WPP_SF_Z @ 0x1C0150CB4 (WPP_SF_Z.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 */

void __fastcall EQoSpTransplantNetBlock(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  TraceLoggingHProvider v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  v3 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    v7 = WPP_GLOBAL_Control;
    do
    {
      v8 = 144 * v3 + a1 + 40;
      v9 = EQoSpLookupNetPolicyInNetBlockListByName(a2, 0LL, v8);
      if ( v9 )
      {
        v11 = *(_QWORD *)(v9 + 136);
        *(_QWORD *)(v9 + 136) = *(_QWORD *)(v8 + 136);
        *(_QWORD *)(v8 + 136) = v11;
        if ( (unsigned __int8)EQoSUpdateQoSProfile(v11, *(_QWORD *)(v9 + 136) + 40LL, a3) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_18;
          }
          v10 = 13LL;
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_18;
          }
          v10 = 14LL;
        }
      }
      else
      {
        if ( v7 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)v7 + 41) < 5u
          || (*((_DWORD *)v7 + 11) & 0x40000) == 0 )
        {
          goto LABEL_18;
        }
        v10 = 12LL;
      }
      WPP_SF_Z(*((_QWORD *)v7 + 3), v10, &WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids, 144 * v3 + a1 + 40);
      v7 = WPP_GLOBAL_Control;
LABEL_18:
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)(a1 + 32) );
  }
}
