/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1801A7624
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1801AE2C0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayDeviceHandler::_TryInitializeCustomEvent(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  GUID *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  LPVOID *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  GUID v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v16 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       &v16);
  if ( ObjectProperties < 0 )
    goto LABEL_15;
  rguid = GUID_NULL;
  v18 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  v19 = 1;
  v20 = 1;
  v21 = 0LL;
  v15 = 0;
  v14 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a2, 0LL, 1LL, &v18, &v15, &v14);
  if ( ObjectProperties >= 0 )
  {
    v5 = v14;
    if ( v15 != 1 || *(_DWORD *)(v14 + 16) != 1 )
      goto LABEL_9;
    v6 = *(_QWORD *)v14 - *(_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data1;
    if ( *(_QWORD *)v14 == *(_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data1 )
      v6 = *(_QWORD *)(v14 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data4;
    if ( !v6 && *(_DWORD *)(v14 + 32) == 13 && *(_DWORD *)(v14 + 36) && (v8 = *(GUID **)(v14 + 40)) != 0LL )
      rguid = *v8;
    else
LABEL_9:
      ObjectProperties = -2147418113;
    if ( ObjectProperties < 0 )
      goto LABEL_11;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
                         v16,
                         sz,
                         L"CustomEvent",
                         (char *)this + 40);
    if ( ObjectProperties >= 0 )
    {
      ObjectProperties = _AllocString<CTCoAllocPolicy>(v10, v9, sz, (_QWORD *)this + 2);
      if ( ObjectProperties >= 0 )
      {
        v11 = (LPVOID *)((char *)this + 24);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
               v16,
               sz,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v11, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v11);
          _AllocString<CTCoAllocPolicy>(v13, v12, pszOutBuf, (_QWORD *)this + 3);
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
          v16,
          sz,
          L"Icon",
          (char *)this + 32);
      }
    }
  }
  v5 = v14;
LABEL_11:
  if ( v5 )
    DevFreeObjectProperties(v15, v5);
  if ( ObjectProperties >= 0 )
    *((_DWORD *)this + 142) = 1;
LABEL_15:
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)ObjectProperties;
}
