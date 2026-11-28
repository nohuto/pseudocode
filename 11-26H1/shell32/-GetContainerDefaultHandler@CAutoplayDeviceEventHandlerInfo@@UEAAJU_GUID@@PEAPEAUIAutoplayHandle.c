/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180421380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1801AE2C0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801ED960 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180227444 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1804201C4 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180420214 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x180423D20 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x180423FD0 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  HDPA v8; // rbx
  int v9; // eax
  void *v10; // rax
  CAutoplayDeviceHandler *v11; // rbp
  const wchar_t *Ptr; // rax
  size_t *v13; // r8
  struct _DPA *v14; // rax
  CAutoplayHandler *v15; // rax
  CAutoplayHandler *v16; // rsi
  HDPA hdpa[2]; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    hdpa[0] = 0LL;
    v5 = DevicePathsFromContainerIDEx(a2, v6, hdpa);
    v7 = 0;
    if ( v5 >= 0 )
    {
      v8 = hdpa[0];
      while ( !*a3 )
      {
        if ( v8 )
          v9 = *(_DWORD *)v8;
        else
          v9 = 0;
        if ( v7 < v9 )
        {
          v10 = operator new(0x260uLL);
          pv = v10;
          if ( !v10 || (v11 = CAutoplayDeviceHandler::CAutoplayDeviceHandler((CAutoplayDeviceHandler *)v10)) == 0LL )
          {
            v5 = -2147024882;
            goto LABEL_24;
          }
          v5 = 0;
          Ptr = (const wchar_t *)DPA_GetPtr(v8, v7);
          if ( (int)CAutoplayDeviceHandler::Initialize(v11, Ptr, v13) >= 0 )
          {
            pv = 0LL;
            if ( (int)_GetDefaultHandler(1LL, *((_QWORD *)v11 + 2), 0LL, &pv) >= 0 )
            {
              v14 = (struct _DPA *)operator new(0xE0uLL);
              hdpa[1] = v14;
              if ( v14 && (v15 = CAutoplayHandler::CAutoplayHandler(v14), (v16 = v15) != 0LL) )
              {
                v5 = CAutoplayHandler::InitializeStatic(v15, (const unsigned __int16 *)pv);
                if ( v5 >= 0 )
                  v5 = QISearch(v16, &stru_1806239C0, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
                CAutoplayHandler::Release(v16);
              }
              else
              {
                v5 = -2147024882;
              }
              CoTaskMemFree(pv);
            }
          }
          CAutoplayDeviceHandler::Release(v11);
          ++v7;
          if ( v5 >= 0 )
            continue;
        }
        if ( v5 < 0 )
          goto LABEL_24;
        break;
      }
      if ( !*a3 )
        v5 = -2147023728;
    }
LABEL_24:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(hdpa);
  }
  return (unsigned int)v5;
}
