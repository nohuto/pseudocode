/*
 * XREFs of RaidNvmeIceConfigureExclusionRanges
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNvmeIceQuerySupport
 *     RaidpPortGetAdapter
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RaidNvmeIceConfigureExclusionRanges(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5)
{
  unsigned __int64 v7; // rbx
  unsigned __int16 i; // ax
  __int64 v9; // rcx
  PVOID *Support; // rax
  PVOID *v11; // rdi
  _QWORD *v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, __int64, _QWORD, _QWORD); // rax
  char v14; // bp
  unsigned int v15; // ebx
  const wchar_t *v16; // r9
  int *v18; // [rsp+30h] [rbp-28h] BYREF
  int *v19; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0LL;
  if ( !a4 || (a4 & 0x1F) != 0 )
  {
    return 3238002694LL;
  }
  v7 = a4 >> 5;
  for ( i = 0; i < (unsigned __int16)v7; ++i )
  {
    v9 = 32LL * i;
    if ( *(_WORD *)(v9 + a3) != 1 || *(_WORD *)(v9 + a3 + 2) != 32 )
    {
      return 3238002694LL;
    }
  }
  Support = RaidNvmeIceQuerySupport(a2);
  v11 = Support;
  if ( !Support )
  {
    return 3238002690LL;
  }
  v12 = Support[7];
  if ( !v12 || (v13 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v12[19]) == 0LL )
  {
    v12 = v11[6];
    if ( !v12 )
    {
      return 3238002690LL;
    }
    v13 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v12[19];
    if ( !v13 )
    {
      return 3238002690LL;
    }
  }
  v14 = a5;
  v15 = v13(v12[1], a3, (unsigned __int16)v7, 2 - (unsigned int)(a5 != 0));
  if ( v15 )
  {
    RaidpPortGetAdapter(a1, &v19, &v18);
    v16 = L"NVMe ICE exclusion ranges adding failed.";
    if ( !v14 )
    {
      v16 = L"NVMe ICE exclusion ranges removal failed.";
    }
    StorEtwNVMeICEInterfaceEvent2((__int64)v19, (const wchar_t *)v11[4], v15, v16, 2);
  }
  return v15;
}
