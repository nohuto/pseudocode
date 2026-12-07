/*
 * XREFs of ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 * Callers:
 *     ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNTARGETMODE@@@@QEAA@XZ
 *     ?Add@?$Set@VDMMVIDPNTARGETMODE@@@@QEAAEQEAVDMMVIDPNTARGETMODE@@@Z
 *     ?IsWireFormatAndPrefNotEqual@DMMVIDPNTARGETMODE@@AEBA_NAEBT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@0@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AddMode(__int64 a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v12; // rcx
  DMMVIDPNTARGETMODE *v13; // rcx
  __int64 v14; // rax

  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 268;
  }
  v4 = *a2;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  if ( v5 != a1 + 48 )
  {
    v6 = v5 - 8;
  }
  if ( v6 )
  {
    while ( *(_DWORD *)(v6 + 24) != *(_DWORD *)(v4 + 24) )
    {
      v12 = *(_QWORD *)(v6 + 8);
      v6 = v12 - 8;
      if ( v12 == a1 + 48 )
      {
        v6 = 0LL;
      }
      if ( !v6 )
      {
        goto LABEL_6;
      }
    }
    if ( *(_DWORD *)(v6 + 76) != *(_DWORD *)(v4 + 76)
      || *(_DWORD *)(v6 + 80) != *(_DWORD *)(v4 + 80)
      || *(_DWORD *)(v6 + 84) != *(_DWORD *)(v4 + 84)
      || *(_DWORD *)(v6 + 88) != *(_DWORD *)(v4 + 88)
      || *(_DWORD *)(v6 + 92) != *(_DWORD *)(v4 + 92)
      || *(_DWORD *)(v6 + 96) != *(_DWORD *)(v4 + 96)
      || *(_DWORD *)(v6 + 100) != *(_DWORD *)(v4 + 100)
      || *(_DWORD *)(v6 + 104) != *(_DWORD *)(v4 + 104)
      || *(_QWORD *)(v6 + 112) != *(_QWORD *)(v4 + 112)
      || (v13 = (DMMVIDPNTARGETMODE *)(unsigned int)((int)(*(_DWORD *)(v6 + 120) << 29) >> 29),
          (_DWORD)v13 != (int)(*(_DWORD *)(v4 + 120) << 29) >> 29)
      || ((*(_DWORD *)(v6 + 120) >> 3) & 0x3F) != ((*(_DWORD *)(v4 + 120) >> 3) & 0x3F)
      || DMMVIDPNTARGETMODE::IsWireFormatAndPrefNotEqual(
           v13,
           (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v6 + 128),
           (const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v4 + 128)) )
    {
      WdLogSingleEntry3(2LL, *(unsigned int *)(*a2 + 24), *a2, a1);
      WdLogGlobalForLineNumber = 305;
      auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
      return 3223192356LL;
    }
    goto LABEL_30;
  }
LABEL_6:
  if ( !Set<DMMVIDPNTARGETMODE>::Add((_QWORD *)(a1 + 24), *a2) )
  {
LABEL_30:
    v14 = WdLogNewEntry5_WdTrace(v8, v7, v9);
    *(_QWORD *)(v14 + 24) = *a2;
    *(_QWORD *)(v14 + 32) = a1;
    WdLogGlobalForLineNumber = 296;
    auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
    return 3223192340LL;
  }
  v10 = *a2;
  if ( a1 )
  {
    if ( *(_QWORD *)(*a2 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 86;
    }
    *(_QWORD *)(v10 + 40) = a1;
  }
  else
  {
    WdLogSingleEntry2(2LL, v10 + 32, *(_QWORD *)(*a2 + 40));
    WdLogGlobalForLineNumber = 79;
  }
  *a2 = 0LL;
  auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
  return 0LL;
}
