/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802D45C0
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x1802D5130 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1802D38A0 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802D5B50 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802D7680 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1802D7E98 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     sub_1802D86E4 @ 0x1802D86E4 (sub_1802D86E4.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802D8EB4 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802DA9B8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  struct IAutoplayHandlerList **v7; // r13
  int i; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  struct _DPA *v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  struct _DPA *v18; // r14
  int v19; // eax
  HDPA v20; // rdi
  int v21; // r15d
  bool v22; // sf
  int v23; // eax
  CAutoplayDeviceHandler *v24; // rax
  CAutoplayDeviceHandler *v25; // r12
  unsigned int v26; // eax
  unsigned int v27; // r8d
  const unsigned __int16 *Ptr; // rax
  struct IAutoplayHandlerList *v29; // rax
  unsigned int v30; // r13d
  struct IAutoplayHandlerList **v31; // rsi
  struct _DPA *v33; // [rsp+38h] [rbp-48h] BYREF
  struct _DPA *v34; // [rsp+40h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-38h] BYREF
  struct IAutoplayHandlerList **v36; // [rsp+50h] [rbp-30h]
  struct IAutoplayHandlerList *ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v38; // [rsp+60h] [rbp-20h] BYREF
  int v39; // [rsp+68h] [rbp-18h] BYREF
  struct _FILETIME v40; // [rsp+70h] [rbp-10h] BYREF

  v7 = a7;
  v36 = a7;
  i = -2147020587;
  *a7 = 0LL;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v33 = 0LL;
    v13 = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v12, &v33, a5, a6, 1);
    v15 = v33;
    i = v13;
    if ( v13 >= 0 )
    {
      v34 = 0LL;
      v16 = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v14, &v34, a3, a4, 0);
      v18 = v34;
      i = v16;
      if ( v16 >= 0 )
      {
        hdpa = 0LL;
        v19 = sub_1802D86E4(a2, v17, &hdpa);
        v20 = hdpa;
        v21 = 0;
        v22 = v19 < 0;
        for ( i = v19; !v22; v22 = i < 0 )
        {
          v23 = v20 ? *(_DWORD *)v20 : 0;
          if ( v21 >= v23 )
            break;
          v24 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
          if ( v24 )
            v25 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v24);
          else
            v25 = 0LL;
          if ( v25 )
          {
            if ( v15 )
              v26 = *(_DWORD *)v15;
            else
              v26 = 0;
            if ( v18 )
              v27 = *(_DWORD *)v18;
            else
              v27 = 0;
            i = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                  v25,
                  *((const unsigned __int16 *const **)v18 + 1),
                  v27,
                  *((const unsigned __int16 *const **)v15 + 1),
                  v26);
            if ( i >= 0 )
            {
              Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v20, v21);
              if ( (int)CAutoplayDeviceHandler::Initialize(v25, Ptr) >= 0 )
              {
                ppv = 0LL;
                v40.dwLowDateTime = 0;
                v40.dwHighDateTime = 0;
                i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v25, 0, &v40, &ppv);
                if ( i >= 0 )
                {
                  if ( *v7 )
                  {
                    v30 = 0;
                    i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          &v39);
                    if ( i >= 0 )
                    {
                      v31 = v36;
                      do
                      {
                        if ( (int)v30 >= v39 )
                          break;
                        v38 = 0LL;
                        i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              v30,
                              &v38);
                        if ( i >= 0 )
                          i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, __int64))(*(_QWORD *)*v31 + 48LL))(
                                *v31,
                                v38);
                        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v38);
                        ++v30;
                      }
                      while ( i >= 0 );
                      v15 = v33;
                    }
                    v7 = v36;
                  }
                  else
                  {
                    v29 = ppv;
                    ppv = 0LL;
                    *v7 = v29;
                  }
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
              }
            }
            CAutoplayDeviceHandler::Release(v25);
          }
          else
          {
            i = -2147024882;
          }
          ++v21;
        }
        if ( v20 && !IsProcessShutdownInProgress() )
          CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      }
      if ( v18 && !IsProcessShutdownInProgress() )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v34);
      if ( i >= 0 && !*v7 )
        i = -2147023728;
    }
    if ( v15 && !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v33);
  }
  return (unsigned int)i;
}
