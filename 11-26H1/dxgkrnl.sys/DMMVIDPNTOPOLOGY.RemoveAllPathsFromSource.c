/*
 * XREFs of ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 result; // rax
  char i; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbp
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( DMMVIDPNTOPOLOGY::IsSourceInTopology(this, a2) )
  {
    v22 = -1;
    for ( i = 0; ; i = 1 )
    {
      v10 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(this, v2, 0LL, &v22);
      LODWORD(v14) = v10;
      if ( v10 == -1071774919 )
      {
        break;
      }
      if ( v10 < 0 )
      {
        WdLogSingleEntry3(2LL, v2, (__int64)this, v10);
        WdLogGlobalForLineNumber = 951;
        return (unsigned int)v14;
      }
      v15 = v22;
      if ( v22 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 958;
      }
      v16 = DMMVIDPNTOPOLOGY::RemovePath(this, v2, v15, 0LL);
      v14 = v16;
      if ( v16 < 0 )
      {
        if ( v16 != -1073741790 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 968;
        }
        v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v17, v19);
        v20[3] = v2;
        v20[4] = v15;
        v20[5] = v14;
        WdLogGlobalForLineNumber = 971;
        return (unsigned int)v14;
      }
    }
    v21 = WdLogNewEntry5_WdTrace(v12, v11, v13);
    *(_QWORD *)(v21 + 24) = v2;
    *(_QWORD *)(v21 + 32) = this;
    WdLogGlobalForLineNumber = 942;
    return i == 0 ? 0xC01E0339 : 0;
  }
  else
  {
    v7 = WdLogNewEntry5_WdTrace(v5, v4, v6);
    *(_QWORD *)(v7 + 24) = v2;
    *(_QWORD *)(v7 + 32) = this;
    result = 3223192377LL;
    WdLogGlobalForLineNumber = 919;
  }
  return result;
}
