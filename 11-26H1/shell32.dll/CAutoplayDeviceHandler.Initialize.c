/*
 * XREFs of ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z
 *     ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _DevicePathsFromContainerIDEx
 *     DPA_GetPtr
 *     StringCopyWorkerW
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::Initialize(CAutoplayDeviceHandler *this, STRSAFE_PCNZWCH pszSrc, size_t *a3)
{
  const unsigned __int16 *v4; // rbx
  int ObjectProperties; // edi
  __int64 Property; // rax
  const WCHAR **v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  int LegacyHandler; // ebx
  __int64 v11; // rdx
  int v12; // r15d
  int v13; // r14d
  HDPA v14; // rbx
  int v15; // eax
  const unsigned __int16 *Ptr; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  size_t v20; // [rsp+20h] [rbp-A9h]
  HDPA hdpa; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-71h] BYREF
  __int64 v25; // [rsp+60h] [rbp-69h] BYREF
  GUID rguid; // [rsp+68h] [rbp-61h] BYREF
  DEVPROPKEY v27; // [rsp+78h] [rbp-51h] BYREF
  int v28; // [rsp+8Ch] [rbp-3Dh]
  __int64 v29; // [rsp+90h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A0h] [rbp-29h] BYREF

  v4 = (const unsigned __int16 *)((char *)this + 48);
  ObjectProperties = StringCopyWorkerW((STRSAFE_LPWSTR)this + 24, 0x104uLL, a3, pszSrc, v20);
  if ( ObjectProperties >= 0 )
  {
    rguid = GUID_NULL;
    v27 = DEVPKEY_Device_ContainerId;
    v28 = 0;
    v29 = 0LL;
    v24 = 0;
    v25 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, (__int64)v4, 0LL, 1LL, (__int64)&v27, (__int64)&v24, (__int64)&v25);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty((__int64)&DEVPKEY_Device_ContainerId, 0LL, 0LL, v24, v25);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
      {
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      }
      else
      {
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v24, v25);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v7 = (const WCHAR **)((char *)this + 584);
        ObjectProperties = _AllocString<CTCoAllocPolicy>(v9, v8, sz, (_QWORD *)this + 73);
        if ( ObjectProperties >= 0 && (int)CAutoplayDeviceHandler::_TryInitializeCustomEvent(this, v4) < 0 )
        {
          LegacyHandler = CAutoplayDeviceHandler::_LoadLegacyHandler((LPVOID *)this, v4);
          v22 = 0LL;
          v23 = 0LL;
          if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v7, (LPVOID *)&v22, (LPVOID *)&v23) < 0 )
          {
            return (unsigned int)LegacyHandler;
          }
          else
          {
            ObjectProperties = 0;
            if ( LegacyHandler < 0 )
            {
              v12 = 0;
              hdpa = 0LL;
              ObjectProperties = DevicePathsFromContainerIDEx((__int64)&rguid, v11, &hdpa);
              if ( ObjectProperties >= 0 )
              {
                v13 = 0;
                v14 = hdpa;
                while ( 1 )
                {
                  v15 = v14 ? *(_DWORD *)v14 : 0;
                  if ( v13 >= v15 )
                  {
                    break;
                  }
                  Ptr = (const unsigned __int16 *)DPA_GetPtr(v14, v13);
                  if ( (int)CAutoplayDeviceHandler::_LoadLegacyHandler((LPVOID *)this, Ptr) >= 0 )
                  {
                    v12 = 1;
                    break;
                  }
                  ++v13;
                }
              }
              CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&hdpa);
              if ( ObjectProperties >= 0 )
              {
                if ( v12 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *((_DWORD *)this + 144) = 1;
                  CoTaskMemFree(*((LPVOID *)this + 2));
                  ObjectProperties = _AllocString<CTCoAllocPolicy>(v18, v17, *v7, (_QWORD *)this + 2);
                }
              }
            }
            CoTaskMemFree(*((LPVOID *)this + 3));
            *((_QWORD *)this + 3) = v22;
            CoTaskMemFree(*((LPVOID *)this + 4));
            *((_QWORD *)this + 4) = v23;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
