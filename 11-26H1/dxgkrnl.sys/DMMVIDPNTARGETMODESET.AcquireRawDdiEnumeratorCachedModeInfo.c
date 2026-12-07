/*
 * XREFs of ?AcquireRawDdiEnumeratorCachedModeInfo@DMMVIDPNTARGETMODESET@@QEAAJPEAPEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?CreateNewModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AcquireRawDdiEnumeratorCachedModeInfo(
        DMMVIDPNTARGETMODESET *this,
        struct _D3DKMDT_VIDPN_TARGET_MODE **a2)
{
  _QWORD *Instance; // rbx
  __int16 v5; // ax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 538;
  }
  *a2 = 0LL;
  Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance(0LL);
  if ( Instance )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    *((_DWORD *)Instance + 4) = ++*((_DWORD *)this + 20);
    *((_DWORD *)Instance + 20) = 0;
    v5 = Instance[9] & 0xFE08;
    Instance[8] = 0xFFFFFFFFLL;
    *((_DWORD *)Instance + 6) = 0;
    *(_QWORD *)((char *)Instance + 28) = -1LL;
    *((_DWORD *)Instance + 18) = v5 & 0x1F7 | 8;
    *(_QWORD *)((char *)Instance + 36) = -1LL;
    *(_QWORD *)((char *)Instance + 44) = -1LL;
    *(_QWORD *)((char *)Instance + 84) = -1LL;
    *a2 = (struct _D3DKMDT_VIDPN_TARGET_MODE *)(Instance + 2);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 555;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225495LL;
  }
}
