/*
 * XREFs of QimUDPFindExactMatch @ 0x1400DDDC4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x1400DE8CC (WfpAleInitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimUDPFindExactMatch(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int16 a7)
{
  int v8; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-51h] BYREF
  __int128 v18; // [rsp+30h] [rbp-41h]
  __int16 v19; // [rsp+40h] [rbp-31h] BYREF
  int v20; // [rsp+42h] [rbp-2Fh]
  __int16 v21; // [rsp+46h] [rbp-2Bh]
  __int64 v22; // [rsp+48h] [rbp-29h]
  int v23; // [rsp+50h] [rbp-21h]
  __int16 v24; // [rsp+54h] [rbp-1Dh]
  __int16 v25; // [rsp+56h] [rbp-1Bh]
  __int16 v26; // [rsp+58h] [rbp-19h]
  __int16 v27; // [rsp+5Ah] [rbp-17h]
  int v28; // [rsp+5Ch] [rbp-15h]
  __int64 v29; // [rsp+60h] [rbp-11h]
  __int64 v30; // [rsp+68h] [rbp-9h]
  __int64 v31; // [rsp+70h] [rbp-1h]
  __int64 v32; // [rsp+78h] [rbp+7h]
  __int64 v33; // [rsp+80h] [rbp+Fh]

  v20 = 0;
  v21 = 0;
  v27 = 0;
  v8 = *(_DWORD *)(a1 + 48);
  v17 = 0LL;
  v18 = 0LL;
  if ( (v8 & 0x200) == 0 )
    WfpAleInitializeEndpointContextFromParentContext(a1);
  v12 = *(_QWORD *)(a1 + 480) + 8LL;
  v13 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
  v14 = (a1 + 664) & -(__int64)((*(_DWORD *)(a1 + 648) & 0x40000000) != 0);
  if ( a3 )
  {
    v15 = *(_QWORD *)(a3 + 8);
    v22 = *(_QWORD *)(v15 + 16);
    v23 = *(_DWORD *)(v15 + 56);
  }
  else
  {
    v22 = 0LL;
    v23 = 0;
  }
  v33 = v14;
  v19 = 127;
  v25 = a6;
  v26 = a7;
  v24 = a2;
  v29 = a3;
  v30 = a4;
  v28 = 17;
  v31 = v12;
  v32 = v13;
  EQoSPolicyFindExactMatch(&v19, &v17);
  if ( !*((_QWORD *)&v17 + 1) )
    return 0LL;
  EQoSDereferenceQoSProfile(*((_QWORD *)&v17 + 1));
  return v18;
}
