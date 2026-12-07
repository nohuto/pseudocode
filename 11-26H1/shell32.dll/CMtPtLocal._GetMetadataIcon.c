/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned __int16 *v5; // rbx
  void *v6; // r14
  unsigned int v7; // esi
  int ObjectProperties; // edi
  _QWORD *v9; // rcx
  int v10; // edi
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  unsigned __int16 **v17; // r9
  unsigned __int16 *v19; // [rsp+40h] [rbp-99h] BYREF
  void *v20; // [rsp+48h] [rbp-91h] BYREF
  _QWORD *v21; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-81h] BYREF
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v24; // [rsp+68h] [rbp-71h]
  __int64 v25; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v27; // [rsp+88h] [rbp-51h] BYREF
  int v28; // [rsp+9Ch] [rbp-3Dh]
  __int64 v29; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v30; // [rsp+B0h] [rbp-29h] BYREF
  int v31; // [rsp+C4h] [rbp-15h]
  __int64 v32; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v33; // [rsp+D0h] [rbp-9h]
  int v34; // [rsp+E4h] [rbp+Bh]
  __int64 v35; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  *a2 = 0;
  rclsid = GUID_NULL;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0;
  v27 = DEVPKEY_Device_ContainerId;
  v28 = 0;
  v29 = 0LL;
  v22 = 0;
  v21 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       *(_QWORD *)(*((_QWORD *)this + 72) + 112LL),
                       0LL,
                       1LL,
                       (__int64)&v27,
                       (__int64)&v22,
                       (__int64)&v21);
  if ( ObjectProperties >= 0 )
  {
    v9 = v21;
    if ( v22 == 1
      && *((_DWORD *)v21 + 4) == 2
      && IsEqualGUID(v21, &DEVPKEY_Device_ContainerId)
      && *((_DWORD *)v9 + 9) >= 0x10u )
    {
      rclsid = *(IID *)v9[5];
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v22, (__int64)v9);
    v21 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      if ( _(&rclsid, &GUID_NULL) )
      {
        goto LABEL_30;
      }
      lpsz = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
      v24 = -1LL;
      v25 = -1LL;
      v10 = StringFromCLSID(&rclsid, &lpsz);
      if ( v10 >= 0 )
      {
        v30 = DEVPKEY_DeviceContainer_Icon;
        v31 = 0;
        v32 = 0LL;
        v33 = DEVPKEY_DeviceContainer_MetadataPath;
        v34 = 0;
        v35 = 0LL;
        v10 = DevGetObjectProperties(2LL, (__int64)lpsz, 0LL, 2LL, (__int64)&v30, (__int64)&v22, (__int64)&v21);
        if ( v10 >= 0 )
        {
          v11 = v22;
          if ( v22 == 2 )
          {
            v12 = 0;
            while ( 1 )
            {
              v13 = &v21[6 * v12];
              if ( *((_DWORD *)v13 + 4) == 57 )
              {
                if ( !IsEqualGUID(v13, &DEVPKEY_DeviceContainer_Icon) )
                {
                  goto LABEL_23;
                }
                v16 = *(const WCHAR **)(v15 + 40);
                if ( !v16 )
                {
                  goto LABEL_23;
                }
                v17 = &v19;
              }
              else
              {
                if ( *((_DWORD *)v13 + 4) != 71 )
                {
                  goto LABEL_23;
                }
                if ( !IsEqualGUID(v13, &DEVPKEY_DeviceContainer_MetadataPath) )
                {
                  goto LABEL_23;
                }
                v16 = *(const WCHAR **)(v15 + 40);
                if ( !v16 )
                {
                  goto LABEL_23;
                }
                v17 = (unsigned __int16 **)&v20;
              }
              _AllocString<CTCoAllocPolicy>(v15, v14, v16, v17);
              v11 = v22;
LABEL_23:
              if ( ++v12 >= v11 )
              {
                v5 = v19;
                v6 = v20;
                goto LABEL_26;
              }
            }
          }
          v10 = -2147418113;
LABEL_26:
          DevFreeObjectProperties(v11, (__int64)v21);
          v21 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
      if ( v10 >= 0 )
      {
LABEL_30:
        if ( v5 && v6 && (int)StringCchCopyExW(a2, v3, v5, 0LL, 0LL, 0x900u) >= 0 )
        {
          v7 = 1;
        }
      }
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v5);
  CoTaskMemFree(v6);
  return v7;
}
