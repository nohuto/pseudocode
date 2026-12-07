/*
 * XREFs of ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddFirmwareRecommendedPathsToTopology(
        void ***this,
        struct DXGADAPTER *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  struct DMMVIDPN *v6; // rbx
  int v7; // ebx
  CCD_BTL *v8; // rax
  void **v9; // rcx
  int v11; // [rsp+20h] [rbp-29h] BYREF
  __int128 v12; // [rsp+28h] [rbp-21h]
  __int64 v13; // [rsp+38h] [rbp-11h]
  __int16 v14; // [rsp+40h] [rbp-9h]
  __int128 v15; // [rsp+48h] [rbp-1h]
  __int64 v16; // [rsp+58h] [rbp+Fh]
  struct D3DKMT_GETPATHSMODALITY *v17; // [rsp+60h] [rbp+17h]
  bool v18; // [rsp+68h] [rbp+1Fh]
  int v19; // [rsp+6Ch] [rbp+23h]
  int v20; // [rsp+70h] [rbp+27h]
  __int64 v21; // [rsp+74h] [rbp+2Bh]
  __int64 v22; // [rsp+80h] [rbp+37h]
  struct D3DKMT_GETPATHSMODALITY *v23; // [rsp+B8h] [rbp+6Fh] BYREF
  struct DMMVIDPN *v24; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v25, v4);
  v5 = *(_QWORD *)(v4 + 320);
  v24 = 0LL;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
  }
  auto_rc<DMMVIDPN>::reset((__int64 *)&v24, *(_QWORD *)(v4 + 320));
  v6 = v24;
  if ( v24 )
  {
    v23 = 0LL;
    v8 = CCD_BTL::Global();
    v7 = CCD_BTL::ConvertVidPnToPathsModality(v8, v6, &v23);
    if ( v7 >= 0 )
    {
      v17 = v23;
      v19 = 0;
      v9 = *this;
      v18 = v23 == 0LL;
      v11 = 0;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      v15 = 0LL;
      v16 = 0LL;
      v20 = 1;
      v21 = 0LL;
      v22 = 0LL;
      v7 = CCD_TOPOLOGY::CopyInheritScope(v9, (const struct CCD_TOPOLOGY *)&v11);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
      if ( v7 >= 0 )
      {
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v11);
        v7 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2497;
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v11);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a2);
      WdLogGlobalForLineNumber = 2486;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 2476;
    v7 = -1073741275;
  }
  auto_rc<DMMVIDPN>::reset((__int64 *)&v24, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 40));
  return (unsigned int)v7;
}
