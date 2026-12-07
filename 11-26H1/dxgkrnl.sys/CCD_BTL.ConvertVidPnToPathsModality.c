/*
 * XREFs of ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 *     ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 */

__int64 __fastcall CCD_BTL::ConvertVidPnToPathsModality(
        CCD_BTL *this,
        struct DMMVIDPN *a2,
        struct D3DKMT_GETPATHSMODALITY **a3)
{
  __int64 v6; // rbx
  int v7; // eax
  SIZE_T v8; // r14
  struct D3DKMT_GETPATHSMODALITY *v9; // rax
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // esi
  unsigned __int16 v14; // cx
  int *v15; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int16 v16; // [rsp+28h] [rbp-61h]
  int v17; // [rsp+30h] [rbp-59h] BYREF
  __int128 v18; // [rsp+38h] [rbp-51h]
  __int64 v19; // [rsp+48h] [rbp-41h]
  __int16 v20; // [rsp+50h] [rbp-39h]
  __int128 v21; // [rsp+58h] [rbp-31h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-19h]
  bool v24; // [rsp+78h] [rbp-11h]
  int v25; // [rsp+7Ch] [rbp-Dh]
  int v26; // [rsp+80h] [rbp-9h]
  __int64 v27; // [rsp+84h] [rbp-5h]
  __int64 v28; // [rsp+90h] [rbp+7h]

  if ( !a2 || !a3 || *a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1316;
  }
  v6 = *((unsigned __int16 *)a2 + 68);
  v7 = *((unsigned __int16 *)a2 + 68);
  if ( (unsigned __int16)v6 <= 1u )
  {
    v7 = 1;
  }
  v8 = (unsigned int)(296 * (v7 - 1) + 352);
  v9 = (struct D3DKMT_GETPATHSMODALITY *)operator new[](v8, 0x63644356u, POOL_FLAG_PAGED);
  *a3 = v9;
  if ( v9 )
  {
    *((_WORD *)v9 + 11) = v6;
    if ( (_WORD)v6 )
    {
      v23 = (__int64)*a3;
      v17 = 0;
      v24 = v23 == 0;
      v19 = 0LL;
      v18 = 0LL;
      v20 = 0;
      v21 = 0LL;
      v22 = 0LL;
      v25 = 0;
      v26 = 1;
      v27 = 0LL;
      v28 = 0LL;
      v15 = &v17;
      v16 = 0;
      v11 = CCD_BTL_ACTIVE_PATHS_COLLECTOR::CollectPathsFromLegacyVidPn((CCD_BTL_ACTIVE_PATHS_COLLECTOR *)&v15, a2);
      v13 = v11;
      if ( v11 >= 0 )
      {
        if ( v23 )
        {
          v14 = *(_WORD *)(v23 + 20);
        }
        else
        {
          v14 = 0;
        }
        LOBYTE(v12) = 1;
        if ( v14 < v16 )
        {
          v13 = -1073741789;
        }
        CCD_TOPOLOGY::AdjustDesktopLayout((CCD_TOPOLOGY *)&v17, v12);
      }
      else
      {
        WdLogSingleEntry3(2LL, v11, (__int64)a2, v6);
        WdLogGlobalForLineNumber = 1359;
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v17);
      return v13;
    }
    else
    {
      WdLogSingleEntry3(7LL, (__int64)this, (__int64)a2, (__int64)a3);
      result = 0LL;
      WdLogGlobalForLineNumber = 1345;
    }
  }
  else
  {
    WdLogSingleEntry3(6LL, (unsigned int)v8, (__int64)a2, v6);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 1333;
  }
  return result;
}
