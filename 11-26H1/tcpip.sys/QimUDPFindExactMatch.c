/*
 * XREFs of QimUDPFindExactMatch
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     WfpAleInitializeEndpointContextFromParentContext
 */

__int64 __fastcall QimUDPFindExactMatch(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, __int16 a6, __int16 a7)
{
  int v8; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-51h] BYREF
  __int128 v19; // [rsp+30h] [rbp-41h]
  __int16 v20; // [rsp+40h] [rbp-31h] BYREF
  int v21; // [rsp+42h] [rbp-2Fh]
  __int16 v22; // [rsp+46h] [rbp-2Bh]
  __int64 v23; // [rsp+48h] [rbp-29h]
  int v24; // [rsp+50h] [rbp-21h]
  __int16 v25; // [rsp+54h] [rbp-1Dh]
  __int16 v26; // [rsp+56h] [rbp-1Bh]
  __int16 v27; // [rsp+58h] [rbp-19h]
  __int16 v28; // [rsp+5Ah] [rbp-17h]
  int v29; // [rsp+5Ch] [rbp-15h]
  __int64 v30; // [rsp+60h] [rbp-11h]
  __int64 v31; // [rsp+68h] [rbp-9h]
  __int64 v32; // [rsp+70h] [rbp-1h]
  __int64 v33; // [rsp+78h] [rbp+7h]
  __int64 v34; // [rsp+80h] [rbp+Fh]

  v21 = 0;
  v22 = 0;
  v28 = 0;
  v8 = *(_DWORD *)(a1 + 48);
  v18 = 0LL;
  v19 = 0LL;
  if ( (v8 & 0x200) == 0 )
  {
    WfpAleInitializeEndpointContextFromParentContext((KSPIN_LOCK *)a1);
  }
  v12 = *(_QWORD *)(a1 + 480) + 8LL;
  v13 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
  v14 = (a1 + 664) & -(__int64)((*(_DWORD *)(a1 + 648) & 0x40000000) != 0);
  if ( a3 )
  {
    v15 = *(_QWORD *)(a3 + 8);
    v23 = *(_QWORD *)(v15 + 16);
    v24 = *(_DWORD *)(v15 + 56);
  }
  else
  {
    v23 = 0LL;
    v24 = 0;
  }
  v34 = v14;
  v20 = 127;
  v26 = a6;
  v27 = a7;
  v25 = a2;
  v30 = a3;
  v31 = a4;
  v29 = 17;
  v32 = v12;
  v33 = v13;
  EQoSPolicyFindExactMatch((__int64)&v20, (__int64)&v18);
  if ( !*((_QWORD *)&v18 + 1) )
  {
    return 0LL;
  }
  EQoSDereferenceQoSProfile(*((__int64 *)&v18 + 1), v16);
  return v19;
}
