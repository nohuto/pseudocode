/*
 * XREFs of EQoSpTransplantNetBlock
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies
 * Callees:
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSUpdateQoSProfile
 *     WPP_SF_Z
 */

void __fastcall EQoSpTransplantNetBlock(__int64 a1, __int64 **a2, _DWORD *a3)
{
  __int64 i; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v7 = 144 * i;
    v8 = EQoSpLookupNetPolicyInNetBlockListByName(a2, 0LL, (const void **)(144 * i + a1 + 40));
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 136);
      *(_QWORD *)(v8 + 136) = *(_QWORD *)(a1 + v7 + 176);
      *(_QWORD *)(a1 + v7 + 176) = v11;
      if ( EQoSUpdateQoSProfile(v11, (_OWORD *)(*(_QWORD *)(v8 + 136) + 40LL), a3) )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 5u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 13;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 5u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 14;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        continue;
      }
      v10 = 12;
    }
    WPP_SF_Z(
      v9->Logger,
      v10,
      (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
      (const wchar_t *)(144 * i + a1 + 40));
  }
}
