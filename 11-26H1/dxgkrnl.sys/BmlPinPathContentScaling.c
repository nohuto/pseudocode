/*
 * XREFs of BmlPinPathContentScaling
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlPinNextBestTargetMode
 * Callees:
 *     ?DoSourceTargetResolutionsMatch@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     BmlInternalTryPinningScaling
 */

__int64 __fastcall BmlPinPathContentScaling(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT v10; // ebx
  int v11; // ebx
  __int64 result; // rax
  int v13; // edi
  VIDPN_MGR *v14; // rcx
  __int64 v15; // r12
  __int64 v16; // r15
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v17; // r8d
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v19 = a1;
  v21 = a1;
  v4 = a3;
  v5 = 120LL * a3;
  v6 = a1;
  v18 = a3;
  v7 = v5 + a1 + 16;
  v20 = v7;
  v8 = *(int *)(a1 + v5 + 24);
  Path = DMMVIDPNTOPOLOGY::FindPath(
           (DMMVIDPNTOPOLOGY *)(a2 + 96),
           *(_DWORD *)(*(_QWORD *)v7 + 24LL),
           *(_DWORD *)(*(_QWORD *)v7 + 28LL));
  v10 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT)*((_DWORD *)Path + 30);
  if ( DMMVIDPNPRESENTPATH::DoSourceTargetResolutionsMatch(Path) )
  {
    if ( (_DWORD)v8 == 5 )
    {
      result = BmlInternalTryPinningScaling(v7, a2, D3DKMDT_VPPS_CUSTOM, v10);
      if ( (int)result >= 0 )
      {
        return result;
      }
      WdLogSingleEntry3(3LL, v19, a2, v4);
      WdLogGlobalForLineNumber = 3287;
    }
    v11 = BmlInternalTryPinningScaling(v7, a2, D3DKMDT_VPPS_IDENTITY, v10);
    if ( v11 < 0 )
    {
      WdLogSingleEntry4(3LL, *(int *)(v6 + v5 + 24), v19, a2, v4);
      result = (unsigned int)v11;
      WdLogGlobalForLineNumber = 3298;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( (unsigned int)(v8 - 2) > 3 && (v13 = -1071774970, (_DWORD)v8 != 255)
      || (v13 = BmlInternalTryPinningScaling(v7, a2, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING)v8, v10),
          v13 == -1071774970) )
    {
      if ( (dword_14016B888 & 1) == 0 )
      {
        v14 = *(VIDPN_MGR **)(a2 + 48);
        dword_14016B888 |= 1u;
        dword_14016B608[0] = VIDPN_MGR::GetAdapterDefaultScaling(v14);
        dword_14016B60C = 3;
        dword_14016B610 = 4;
        dword_14016B614 = 2;
      }
      v15 = v20;
      v16 = 0LL;
      do
      {
        if ( (unsigned int)v16 >= 4 )
        {
          break;
        }
        v17 = dword_14016B608[v16];
        if ( v17 != (_DWORD)v8 )
        {
          v13 = BmlInternalTryPinningScaling(v15, a2, v17, v10);
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( v13 == -1071774970 );
      v6 = v21;
    }
    if ( v13 < 0 )
    {
      ++*(_DWORD *)(v6 + v5 + 80);
      *(_DWORD *)(v6 + v5 + 88) = v13;
      if ( v13 != -1071774970 )
      {
        WdLogSingleEntry4(3LL, v8, (__int64)&v19, a2, v18);
        WdLogGlobalForLineNumber = 3361;
      }
    }
    return (unsigned int)v13;
  }
  return result;
}
