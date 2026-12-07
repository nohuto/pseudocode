/*
 * XREFs of RaidNvmeIceEnableNvmeDevice
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     RaidNvmeIceQuerySupport
 *     RaidpPortGetAdapter
 */

__int64 __fastcall RaidNvmeIceEnableNvmeDevice(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  PVOID *Support; // rax
  PVOID *v9; // rdi
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  __int64 v13; // r10
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int16 i; // dx
  int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 j; // dx
  __int64 (__fastcall **v21)(_QWORD, __int64, __int64); // rcx
  unsigned int v22; // ebp
  int *v23; // rdi
  int *v24; // [rsp+20h] [rbp-28h] BYREF
  int *v25; // [rsp+28h] [rbp-20h] BYREF

  Support = RaidNvmeIceQuerySupport(a2);
  v9 = Support;
  if ( !Support )
  {
    return 3238002690LL;
  }
  v10 = Support[6];
  if ( !v10 || !v10[18] )
  {
    v11 = Support[7];
    if ( !v11 || !v11[18] )
    {
      return 3238002690LL;
    }
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_WORD *)a3 != 1 )
    {
      return 3238002694LL;
    }
  }
  else if ( *(_WORD *)a3 != 1
         || !*(_WORD *)(a3 + 8)
         || !*(_WORD *)(a3 + 10)
         || !*(_WORD *)(a3 + 12)
         || !*(_WORD *)(a3 + 14) )
  {
    return 3238002694LL;
  }
  v13 = *(unsigned __int16 *)(a3 + 12);
  v14 = *(unsigned __int16 *)(a3 + 8);
  v15 = *(unsigned int *)(a3 + 4);
  v16 = 4 * v14 + 16;
  if ( v15 != v16 + 24 * v13 || v15 > a4 || *(_WORD *)(a3 + 10) != 16 )
  {
    return 3238002694LL;
  }
  for ( i = 0; i < (unsigned __int16)v14; ++i )
  {
    v18 = *(unsigned __int16 *)(a3 + 4LL * i + 18);
    if ( !(_WORD)v18 || ((v18 - 1) & v18) != 0 )
    {
      return 3238002694LL;
    }
  }
  v19 = *(unsigned __int16 *)(a3 + 14);
  if ( v19 != v16 )
  {
    return 3238002694LL;
  }
  for ( j = 0; j < (unsigned __int16)v13; ++j )
  {
    if ( (unsigned int)(*(_DWORD *)(v19 + a3 + 24LL * j + 8) - 1) > 3 )
    {
      return 3238002694LL;
    }
  }
  v21 = (__int64 (__fastcall **)(_QWORD, __int64, __int64))v9[7];
  if ( !v21 )
  {
    v21 = (__int64 (__fastcall **)(_QWORD, __int64, __int64))v9[6];
  }
  v22 = v21[18](v21[1], a2, a3);
  if ( !v22 )
  {
    v24 = 0LL;
    RaidpPortGetAdapter(a1, &v24, &v25);
    v23 = v24;
    if ( v24 )
    {
      if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline()
        || *(_WORD *)(a3 + 8)
        || *(_WORD *)(a3 + 12) )
      {
        v23[29] |= 1u;
      }
      else
      {
        v23[29] &= ~1u;
      }
    }
  }
  return v22;
}
