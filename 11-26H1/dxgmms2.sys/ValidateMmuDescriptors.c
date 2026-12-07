/*
 * XREFs of ValidateMmuDescriptors
 * Callers:
 *     CreateAndInitializeSegmentsAndMmus
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateMmuDescriptors(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int16 i; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+28h] [rbp-30h]

  if ( a4 && a4 <= a3 )
  {
    for ( i = 0; i < a3; ++i )
    {
      v6 = i;
      v7 = 2LL * i;
      if ( *(_DWORD *)(a2 + 16LL * i) )
      {
        WdLogSingleEntry3(1LL, i, *(unsigned int *)(a2 + 16LL * i), 0LL);
        v22 = *(unsigned int *)(a2 + 8 * v7);
        WdLogGlobalForLineNumber = 393;
        DxgkLogInternalTriageEvent(
          v13,
          0x40000LL,
          v14,
          (__int64)L"Invalid value for DXGK_MMUDESCRIPTOR[%u]::Flags. Value (%u) cannot contain the bits (%u), or set reserved bits",
          v6,
          v22,
          0LL,
          0LL);
        return 0;
      }
      v8 = *(_QWORD *)(a2 + 16LL * i + 8);
      if ( !v8 )
      {
        WdLogSingleEntry2(1LL, i, 0LL);
        v21 = *(_QWORD *)(a2 + 8 * v7 + 8);
        WdLogGlobalForLineNumber = 402;
        DxgkLogInternalTriageEvent(
          v11,
          0x40000LL,
          v12,
          (__int64)L"DXGK_MMUDESCRIPTOR[%u]::Size (%I64u) cannot be 0",
          v6,
          v21,
          0LL,
          0LL);
        return 0;
      }
      if ( (v8 & 0xFFF) != 0 )
      {
        WdLogSingleEntry2(1LL, i, *(_QWORD *)(a2 + 16LL * i + 8));
        v20 = *(_QWORD *)(a2 + 8 * v7 + 8);
        WdLogGlobalForLineNumber = 411;
        DxgkLogInternalTriageEvent(
          v9,
          0x40000LL,
          v10,
          (__int64)L"DXGK_MMUDESCRIPTOR[%u]::Size (%I64u) must be page aligned",
          v6,
          v20,
          0LL,
          0LL);
        return 0;
      }
    }
    return 1;
  }
  else
  {
    v16 = a3;
    v17 = a4;
    WdLogSingleEntry2(1LL, a4, a3);
    WdLogGlobalForLineNumber = 373;
    DxgkLogInternalTriageEvent(
      v18,
      0x40000LL,
      v19,
      (__int64)L"DisplayMmuId (%u) must be a valid ID between 1 and %u",
      v17,
      v16,
      0LL,
      0LL);
    return 0;
  }
}
