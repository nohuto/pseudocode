/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x1803E46E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180186A7C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180280414 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x1803E4078 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x1803E5C60 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Next(__int64 **this, __int64 a2, struct IUnknown **a3, unsigned int *a4)
{
  unsigned int *v4; // r14
  int v7; // esi
  int ObjectCollectionFromMessagePayload; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v16; // [rsp+38h] [rbp-48h] BYREF
  struct IObjectCollection *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v20[16]; // [rsp+58h] [rbp-28h] BYREF

  v4 = a4;
  *a3 = 0LL;
  v7 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize((CUserFilesDescriptionEnum *)this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = 1;
    do
    {
      v9 = *((unsigned int *)this + 4);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 3) )
        break;
      v10 = this[3];
      v18 = 0LL;
      v11 = *v10;
      *((_DWORD *)this + 4) = v9 + 1;
      ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v11 + 32))(
                                             v10,
                                             v9,
                                             &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                             &v18);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v18 + 48LL))(
                                               v18,
                                               v20,
                                               16LL);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
        v17 = 0LL;
        v16 = v20;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    this + 4,
                    v12,
                    (LPCWCH *)&v16,
                    (unsigned __int64 *)&v17) >= 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x59u,
              (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
              v20);
          pv = 0LL;
          ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 56LL))(
                                                 v18,
                                                 &pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
            goto LABEL_20;
          v17 = 0LL;
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 &GUID_NULL,
                                                 v20,
                                                 (const unsigned __int16 *)pv,
                                                 &v17);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            v16 = 0LL;
            ObjectCollectionFromMessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, unsigned __int16 **))v17->lpVtbl->GetAt)(
                                                   v17,
                                                   0LL,
                                                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v16);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(__int64 (__fastcall ***)(unsigned __int16 *, GUID *, struct IUnknown **))v16)(
                                                     v16,
                                                     &GUID_00000000_0000_0000_c000_000000000046,
                                                     a3);
              if ( ObjectCollectionFromMessagePayload >= 0 )
              {
                v7 = 1;
                if ( *((_DWORD *)this + 4) == 1 )
                  HomegroupTelemetry::HomegroupExplorerNavigation(v13);
              }
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v16 + 16LL))(v16);
            }
            ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
          }
          CoTaskMemFree(pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
LABEL_20:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x5Au,
                (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                ObjectCollectionFromMessagePayload);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    while ( !v7 );
    v4 = a4;
  }
  if ( v4 )
    *v4 = v7;
  if ( !v7 )
    return 1;
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
