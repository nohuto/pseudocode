/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180553504
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180513058 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_SSd @ 0x180552EFC (WPP_SF_SSd.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180554DEC (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1805550F0 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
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
  _QWORD *v10; // rcx
  USHORT v11; // dx
  char v13[4]; // [rsp+28h] [rbp-28h]
  char v14[4]; // [rsp+28h] [rbp-28h]
  char v15[4]; // [rsp+28h] [rbp-28h]
  char v16[4]; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v6 = (unsigned int *)a5;
  *(_DWORD *)a5 = 100;
  v9 = CoCreateInstance(&CLSID_MrtResourceManager, 0LL, 1u, &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v9 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_29;
      v11 = 24;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
             &v19);
      if ( v9 >= 0 )
      {
        v9 = _ValidateAndConvertMsAppxUri(a1, a2, (unsigned __int16 **)&pv);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, GUID *, __int64 *))(*(_QWORD *)v19 + 88LL))(
                 v19,
                 pv,
                 &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                 &v17);
          if ( v9 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              *(_DWORD *)v15 = v9;
              WPP_SF_SSd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x16u,
                &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                a2,
                a1,
                *(_DWORD *)v15);
            }
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, struct IResourceCandidate **))(*(_QWORD *)v17 + 48LL))(v17, &a5);
            if ( v9 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                *(_DWORD *)v14 = v9;
                WPP_SF_SSd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x15u,
                  &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                  a2,
                  a1,
                  *(_DWORD *)v14);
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
                  *(_DWORD *)v13 = v9;
                  WPP_SF_SSd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x14u,
                    &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                    a2,
                    a1,
                    *(_DWORD *)v13);
                }
              }
              else
              {
                _GetImageResourceQualifiers(a5, a4, v6);
              }
              (*(void (__fastcall **)(struct IResourceCandidate *))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          CoTaskMemFree_0(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        goto LABEL_29;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v9;
      }
      v11 = 23;
    }
    *(_DWORD *)v16 = v9;
    WPP_SF_SSd(v10[2], v11, &WPP_4da699405349b424826c0d3336c2f45f_Traceguids, a2, a1, *(_DWORD *)v16);
    goto LABEL_29;
  }
  return (unsigned int)v9;
}
