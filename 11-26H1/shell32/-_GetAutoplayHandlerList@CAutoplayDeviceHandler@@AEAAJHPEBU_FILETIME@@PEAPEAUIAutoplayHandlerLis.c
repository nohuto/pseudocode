/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180421330 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180422190 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804222C0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1801791F0 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180179BD4 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x18017A0E4 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x180230600 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180230BE0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x180345AE4 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18042471C (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  void **v4; // r13
  HRESULT v8; // esi
  unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  unsigned __int16 *v14; // rsi
  _DWORD *v15; // rax
  _DWORD *v16; // rax
  int *v17; // r8
  int v18; // r8d
  int v19; // r8d
  int v20; // r9d
  int v21; // r10d
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  GUID *rguid1; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 rguid2; // [rsp+68h] [rbp-A0h] BYREF
  GUID rguid2_8; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v29[24]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-68h]
  __int128 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  unsigned __int16 v33[13]; // [rsp+C8h] [rbp-40h] BYREF
  OLECHAR sz[43]; // [rsp+E2h] [rbp-26h] BYREF
  unsigned __int16 v35[264]; // [rsp+138h] [rbp+30h] BYREF

  v4 = (void **)ppv;
  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (unsigned __int16 *)operator new(0x20uLL);
  v26 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
    if ( v8 < 0 )
    {
LABEL_59:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
      return (unsigned int)v8;
    }
    if ( *((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    else
      v10 = (const unsigned __int16 *)((char *)this + 48);
    v11 = *((_QWORD *)this + 73);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v29 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v29[20] = 0;
      *(_QWORD *)&v30 = 0LL;
      LODWORD(pv) = 0;
      rguid1 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL, v29, &pv, &rguid1) >= 0 )
      {
        if ( (_DWORD)pv == 1 && rguid1[1].Data1 == 89 )
        {
          if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceContainer_ExperienceId.fmtid) )
          {
            if ( *(_DWORD *)(v12 + 32) == 13 )
            {
              memset_0(v33, 0, 0x68uLL);
              if ( (int)StringCchCopyW(v33, 0x34uLL, L"ExperienceID:") >= 0
                && StringFromGUID2(*(const GUID *const *)rguid1[2].Data4, sz, 39) >= 0 )
              {
                _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v33, v10, 0, a2, a3);
              }
            }
          }
        }
        DevFreeObjectProperties((unsigned int)pv, rguid1);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((unsigned __int16 **)this + 5), v10, 0, a2, a3);
LABEL_42:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      v26 = 0LL;
      LODWORD(pv) = 0;
      if ( _GetRecommededAndRegisteredApps(*((const unsigned __int16 **)this + 73), &v26, (int *)&pv) >= 0 )
      {
        v14 = v26;
        if ( v26 )
        {
          _AddHandlerToList((struct CAutoplayHandlerList *)v9, v26, v10, 0, a2, a3, 0LL);
          CoTaskMemFree(v14);
        }
      }
      v8 = QISearch(v9, &stru_1805F1320, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, v4);
      if ( v8 >= 0 && !a2 )
      {
        v15 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v15 || !*v15 )
        {
          v16 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v16 || !*v16 )
          {
            v17 = (int *)*((_QWORD *)v9 + 2);
            if ( v17 )
              v18 = *v17;
            else
              v18 = 0;
            if ( v18 > 0 || *((_DWORD *)v9 + 7) )
            {
              *(_DWORD *)v29 = 0;
              *(_OWORD *)&v29[8] = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              v32 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v29, (const unsigned __int16 *)this + 24);
              LODWORD(v30) = v19;
              *(_DWORD *)&v29[16] = 1;
              LODWORD(v31) = v20;
              DWORD2(v30) = 1;
              LODWORD(v32) = v21;
              DWORD2(v31) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v29);
            }
          }
        }
      }
      goto LABEL_59;
    }
    v26 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v26) >= 0 )
    {
      rguid1 = 0LL;
      rguid2 = 0LL;
      if ( (int)StringCchPrintfW(v35, 0x104uLL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, GUID **))(*(_QWORD *)v26 + 80LL))(
             v26,
             v35,
             &rguid1) >= 0
        && (*(int (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&rguid1->Data1 + 24LL))(rguid1, &rguid2) >= 0 )
      {
        pv = 0LL;
        *(_OWORD *)v29 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, (struct _GUID *)v29);
        v13 = (_QWORD *)((char *)this + 592);
        while ( 1 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)rguid2 + 24LL))(rguid2, 1LL, &pv) )
          {
            v4 = (void **)ppv;
            break;
          }
          if ( (!*v13 || !*(_DWORD *)*v13 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            rguid2_8 = 0LL;
            if ( a2
              || (*(int (__fastcall **)(GUID *, _QWORD, LPVOID, GUID *))(*(_QWORD *)&rguid1->Data1 + 48LL))(
                   rguid1,
                   0LL,
                   pv,
                   &rguid2_8) < 0 )
            {
              rguid2_8 = GUID_NULL;
LABEL_33:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (unsigned __int16 *)pv, v10, 0, a2, a3);
              goto LABEL_34;
            }
            if ( IsEqualGUID((const GUID *)v29, &rguid2_8) )
              goto LABEL_33;
          }
LABEL_34:
          CoTaskMemFree(pv);
        }
      }
      if ( rguid2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)rguid2 + 16LL))(rguid2);
      if ( rguid1 )
        (*(void (__fastcall **)(GUID *))(*(_QWORD *)&rguid1->Data1 + 16LL))(rguid1);
    }
    if ( v26 )
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v26 + 16LL))(v26);
    goto LABEL_42;
  }
  return (unsigned int)v8;
}
