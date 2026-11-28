/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180420EC0
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180421A10 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1801AE2C0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801ED960 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180227444 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1804201C4 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804222C0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x180423A4C (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x180423D20 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x180424940 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  int v8; // esi
  struct IAutoplayHandlerList **v10; // r15
  int v11; // r13d
  int PromptHandlerList; // r14d
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  struct _DPA *v16; // rbx
  struct _DPA *v17; // rsi
  HDPA v18; // rdi
  int v19; // eax
  CAutoplayDeviceHandler *v20; // rax
  CAutoplayDeviceHandler *v21; // r12
  unsigned int v22; // eax
  unsigned int v23; // r8d
  const wchar_t *Ptr; // rax
  size_t *v25; // r8
  struct IAutoplayHandlerList *v26; // rax
  unsigned int v27; // r15d
  struct IAutoplayHandlerList **v28; // rbx
  struct _DPA *v30; // [rsp+30h] [rbp-40h] BYREF
  struct IAutoplayHandlerList **v31; // [rsp+38h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  struct _DPA *v33; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *v34; // [rsp+50h] [rbp-20h] BYREF
  int v35; // [rsp+58h] [rbp-18h] BYREF
  CAutoplayDeviceHandler *v36; // [rsp+60h] [rbp-10h] BYREF

  v8 = (int)a3;
  v10 = a7;
  v31 = a7;
  v11 = 0;
  *a7 = 0LL;
  PromptHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v30 = 0LL;
    PromptHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                          v13,
                          (unsigned int)&v30,
                          (_DWORD)a5,
                          a6,
                          1);
    if ( PromptHandlerList >= 0 )
    {
      v33 = 0LL;
      PromptHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                            v14,
                            (unsigned int)&v33,
                            v8,
                            a4,
                            0);
      if ( PromptHandlerList >= 0 )
      {
        hdpa = 0LL;
        PromptHandlerList = DevicePathsFromContainerIDEx(a2, v15, &hdpa);
        if ( PromptHandlerList >= 0 )
        {
          v16 = v30;
          v17 = v33;
          v18 = hdpa;
          do
          {
            v19 = v18 ? *(_DWORD *)v18 : 0;
            if ( v11 >= v19 )
              break;
            v20 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
            v36 = v20;
            if ( !v20 || (v21 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v20)) == 0LL )
            {
              PromptHandlerList = -2147024882;
              break;
            }
            if ( v16 )
              v22 = *(_DWORD *)v16;
            else
              v22 = 0;
            if ( v17 )
              v23 = *(_DWORD *)v17;
            else
              v23 = 0;
            PromptHandlerList = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                                  v21,
                                  *((const unsigned __int16 *const **)v17 + 1),
                                  v23,
                                  *((const unsigned __int16 *const **)v16 + 1),
                                  v22);
            if ( PromptHandlerList >= 0 )
            {
              Ptr = (const wchar_t *)DPA_GetPtr(v18, v11);
              if ( (int)CAutoplayDeviceHandler::Initialize(v21, Ptr, v25) >= 0 )
              {
                v34 = 0LL;
                PromptHandlerList = CAutoplayDeviceHandler::GetPromptHandlerList(v21, &v34);
                if ( PromptHandlerList >= 0 )
                {
                  if ( *v10 )
                  {
                    v35 = 0;
                    PromptHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v34 + 24LL))(
                                          v34,
                                          &v35);
                    v27 = 0;
                    if ( PromptHandlerList >= 0 )
                    {
                      v28 = v31;
                      do
                      {
                        if ( (int)v27 >= v35 )
                          break;
                        v36 = 0LL;
                        PromptHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, CAutoplayDeviceHandler **))(*(_QWORD *)v34 + 32LL))(
                                              v34,
                                              v27,
                                              &v36);
                        if ( PromptHandlerList >= 0 )
                          PromptHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, CAutoplayDeviceHandler *))(*(_QWORD *)*v28 + 48LL))(
                                                *v28,
                                                v36);
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
                        ++v27;
                      }
                      while ( PromptHandlerList >= 0 );
                      v16 = v30;
                    }
                    v10 = v31;
                  }
                  else
                  {
                    v26 = v34;
                    v34 = 0LL;
                    *v10 = v26;
                  }
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
              }
            }
            CAutoplayDeviceHandler::Release(v21);
            ++v11;
          }
          while ( PromptHandlerList >= 0 );
        }
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&hdpa);
      }
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v33);
      if ( PromptHandlerList >= 0 && !*v10 )
        PromptHandlerList = -2147023728;
    }
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v30);
  }
  return (unsigned int)PromptHandlerList;
}
