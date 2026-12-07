/*
 * XREFs of HalpHvStartProcessor
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvInitSegRegister
 *     HalpHvStartVirtualProcessorViaXboxNanovisor
 *     HalpIsXboxNanovisorPresent
 *     memset_0
 */

__int64 __fastcall HalpHvStartProcessor(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  int v6; // r10d
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // dx
  __int64 v9; // r8
  _DWORD v12[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v18[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v20[14]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v21; // [rsp+B6h] [rbp-4Ah]
  _BYTE v22[22]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v23; // [rsp+CEh] [rbp-32h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  __int16 v25; // [rsp+DEh] [rbp-22h]
  __int64 v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]

  memset_0(v13, 0, 0xE0uLL);
  v5 = -1073741823;
  v12[0] = 0;
  if ( !qword_140FBC360 )
  {
    if ( HalpIsXboxNanovisorPresent() )
    {
      v12[0] = a1;
      goto LABEL_6;
    }
    return (unsigned int)v6;
  }
  v6 = guard_dispatch_icall_no_overrides(a1, v12);
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  a1 = v12[0];
LABEL_6:
  memset_0(v14, 0, 0xC8uLL);
  v7 = *(_WORD *)(a3 + 488);
  v13[0] = HalpLMStubForVM;
  v13[1] = *(_QWORD *)(a3 + 96);
  v13[2] = 2LL;
  HalpHvInitSegRegister(a3 + 240, v7, (__int64)v14);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 490), (__int64)v15);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 492), (__int64)v16);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 494), (__int64)v17);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 496), (__int64)v18);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 498), (__int64)v19);
  HalpHvInitSegRegister(a3 + 240, *(_WORD *)(a3 + 272), (__int64)v20);
  v8 = *(_WORD *)(a3 + 274);
  v21 |= 2u;
  HalpHvInitSegRegister(a3 + 240, v8, (__int64)v22);
  v9 = *(_QWORD *)(a3 + 264);
  v23 = *(_WORD *)(a3 + 262);
  v26 = *(_QWORD *)(a3 + 248);
  v25 = *(_WORD *)(a3 + 246);
  v28 = *(_QWORD *)(a3 + 160);
  v29 = *(_QWORD *)(a3 + 176);
  v30 = *(_QWORD *)(a3 + 184);
  v27 = *(_QWORD *)(a3 + 112);
  v31 = *(_QWORD *)(a3 + 104);
  v24 = v9;
  if ( qword_140FBC358 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a1, v13);
  }
  if ( HalpIsXboxNanovisorPresent() )
  {
    return (unsigned int)HalpHvStartVirtualProcessorViaXboxNanovisor(a1, (__int64)v13);
  }
  return v5;
}
