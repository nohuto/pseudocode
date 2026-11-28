/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18014A050
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x180149FAC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18040A558 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18040A730 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18014A00C (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // edi
  _DWORD *v7; // rax
  int v8; // esi
  int v9; // ebx
  PVOID Ptr; // rbp

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v6 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v6 >= 0 )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 9);
    v6 = -2147023728;
    v8 = v7 ? *v7 : 0;
    v9 = 0;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v9);
        if ( !lstrcmpiW((LPCWSTR)Ptr + 6, lpString2) )
          break;
        if ( ++v9 >= v8 )
          goto LABEL_5;
      }
      *a3 = (struct CAutoplayDeviceData *)Ptr;
      _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
      v6 = 0;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          10LL,
          &WPP_48b238c4161caaf892a6beedafdf8247_Traceguids,
          lpString2);
    }
  }
LABEL_5:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
