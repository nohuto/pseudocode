/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180241280
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180233A9C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000D91A (CoTaskMemFree_0.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 *     WPP_SF_SSd @ 0x1801F5AAC (WPP_SF_SSd_ea_1801F5AAC.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180241A2C (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180241BA0 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall GetMRTFilePath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        struct IResourceCandidate *a5)
{
  unsigned int *v6; // r13
  HRESULT v9; // esi
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  _QWORD *v14; // rcx
  USHORT v15; // dx
  char v17[4]; // [rsp+28h] [rbp-28h]
  char v18[4]; // [rsp+28h] [rbp-28h]
  char v19[4]; // [rsp+28h] [rbp-28h]
  char v20[4]; // [rsp+28h] [rbp-28h]
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v6 = (unsigned int *)a5;
  *(_DWORD *)a5 = 100;
  v9 = CoCreateInstance_0(&CLSID_MrtResourceManager, 0LL, 1u, &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v9 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_29;
      v15 = 24;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
             &v23);
      if ( v9 >= 0 )
      {
        v9 = _ValidateAndConvertMsAppxUri(a1, a2, (unsigned __int16 **)&pv);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, GUID *, __int64 *))(*(_QWORD *)v23 + 88LL))(
                 v23,
                 pv,
                 &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                 &v21);
          if ( v9 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              *(_DWORD *)v19 = v9;
              WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, v11, a2, a1, *(_DWORD *)v19);
            }
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, struct IResourceCandidate **))(*(_QWORD *)v21 + 48LL))(v21, &a5);
            if ( v9 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                *(_DWORD *)v18 = v9;
                WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v12, a2, a1, *(_DWORD *)v18);
              }
            }
            else
            {
              v9 = (*(__int64 (__fastcall **)(struct IResourceCandidate *, unsigned __int16 **))(*(_QWORD *)a5 + 32LL))(
                     a5,
                     a3);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  *(_DWORD *)v17 = v9;
                  WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, v13, a2, a1, *(_DWORD *)v17);
                }
              }
              else
              {
                _GetImageResourceQualifiers(a5, a4, v6);
              }
              (*(void (__fastcall **)(struct IResourceCandidate *))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          CoTaskMemFree_0(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_29;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v9;
      }
      v15 = 23;
    }
    *(_DWORD *)v20 = v9;
    WPP_SF_SSd(v14[2], v15, v10, a2, a1, *(_DWORD *)v20);
    goto LABEL_29;
  }
  return (unsigned int)v9;
}
