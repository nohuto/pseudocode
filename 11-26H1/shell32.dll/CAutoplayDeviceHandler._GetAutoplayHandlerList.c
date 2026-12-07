/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     memset_0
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
  _QWORD *v25; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  GUID v28; // [rsp+70h] [rbp-98h] BYREF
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
    {
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    }
    else
    {
      v10 = (const unsigned __int16 *)((char *)this + 48);
    }
    v11 = *((_QWORD *)this + 73);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v29 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v29[20] = 0;
      *(_QWORD *)&v30 = 0LL;
      LODWORD(pv) = 0;
      v25 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL, (__int64)v29, (__int64)&pv, (__int64)&v25) >= 0 )
      {
        if ( (_DWORD)pv == 1
          && *((_DWORD *)v25 + 4) == 89
          && IsEqualGUID(v25, &DEVPKEY_DeviceContainer_ExperienceId)
          && *(_DWORD *)(v12 + 32) == 13 )
        {
          memset_0(v33, 0, 0x68uLL);
          if ( (int)StringCchCopyW(v33, 0x34uLL, L"ExperienceID:") >= 0
            && StringFromGUID2((const GUID *const)v25[5], sz, 39) >= 0 )
          {
            _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v33, v10, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv, (__int64)v25);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((unsigned __int16 **)this + 5), v10, 0, a2, a3);
LABEL_42:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      }
      v26 = 0LL;
      LODWORD(pv) = 0;
      if ( (int)_GetRecommededAndRegisteredApps(*((const unsigned __int16 **)this + 73), &v26, (int *)&pv) >= 0 )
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
            {
              v18 = *v17;
            }
            else
            {
              v18 = 0;
            }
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
              WinSqmAddToStream(0LL, 5131LL, 4LL, (__int64)v29);
            }
          }
        }
      }
      goto LABEL_59;
    }
    v26 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                (__int64)&v26) >= 0 )
    {
      v25 = 0LL;
      v27 = 0LL;
      if ( (int)StringCchPrintfW(v35, 0x104uLL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, _QWORD **))(*(_QWORD *)v26 + 80LL))(
             v26,
             v35,
             &v25) >= 0
        && (*(int (__fastcall **)(_QWORD *, __int64 *))(*v25 + 24LL))(v25, &v27) >= 0 )
      {
        pv = 0LL;
        *(_OWORD *)v29 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, (struct _GUID *)v29);
        v13 = (_QWORD *)((char *)this + 592);
        while ( 1 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v27 + 24LL))(v27, 1LL, &pv) )
          {
            v4 = (void **)ppv;
            break;
          }
          if ( (!*v13 || !*(_DWORD *)*v13 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 74))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 75) )
          {
            v28 = 0LL;
            if ( a2 || (*(int (__fastcall **)(_QWORD *, _QWORD, LPVOID, GUID *))(*v25 + 48LL))(v25, 0LL, pv, &v28) < 0 )
            {
              v28 = GUID_NULL;
LABEL_33:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (unsigned __int16 *)pv, v10, 0, a2, a3);
              goto LABEL_34;
            }
            if ( IsEqualGUID(v29, &v28) )
            {
              goto LABEL_33;
            }
          }
LABEL_34:
          CoTaskMemFree(pv);
        }
      }
      if ( v27 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( v25 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
      }
    }
    if ( v26 )
    {
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_42;
  }
  return (unsigned int)v8;
}
