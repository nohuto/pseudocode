/*
 * XREFs of ?AcquireCachedModeInfoFromTargetMode@DMMVIDPNTARGETMODESET@@QEAAJPEBVDMMVIDPNTARGETMODE@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?FindClosestTargetMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEBU_D3DKMT_DISPLAYMODE@@QEAUD3DKMDT_HVIDPNTARGETMODESET__@@EEEPEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?reset@?$auto_ptr@V?$SetEnumerator@U_D3DKMDT_VIDEO_PRESENT_TARGET@@@?$Set@VDMMVIDEOPRESENTTARGET@@@@@@QEAAXPEAV?$SetEnumerator@U_D3DKMDT_VIDEO_PRESENT_TARGET@@@?$Set@VDMMVIDEOPRESENTTARGET@@@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AcquireCachedModeInfoFromTargetMode(
        DMMVIDPNTARGETMODESET *this,
        const struct DMMVIDPNTARGETMODE *a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a3)
{
  bool v6; // zf
  __int64 result; // rax
  _QWORD *Instance; // rax
  unsigned int v9; // ebx
  char *v10; // rcx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  _DWORD *v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 762;
  }
  v6 = *((_BYTE *)this + 136) == 0;
  *a3 = 0LL;
  if ( v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 772;
  }
  else if ( a2 )
  {
    v13 = 0LL;
    Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance((__int64)a2);
    auto_ptr<Set<DMMVIDEOPRESENTTARGET>::SetEnumerator<_D3DKMDT_VIDEO_PRESENT_TARGET>>::reset((void **)&v13, Instance);
    if ( v13 )
    {
      v10 = (char *)(v13 + 4);
      v13[4] = *((_DWORD *)a2 + 6);
      v11 = *(_OWORD *)((char *)a2 + 72);
      *a3 = (const struct _D3DKMDT_VIDPN_TARGET_MODE *)v10;
      *(_OWORD *)(v10 + 8) = v11;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)((char *)a2 + 88);
      *(_OWORD *)(v10 + 40) = *(_OWORD *)((char *)a2 + 104);
      v12 = *((_QWORD *)a2 + 15);
      v9 = 0;
      *((_QWORD *)v10 + 7) = v12;
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 798;
      v9 = -1073741801;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return v9;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3223192337LL;
    WdLogGlobalForLineNumber = 780;
  }
  return result;
}
