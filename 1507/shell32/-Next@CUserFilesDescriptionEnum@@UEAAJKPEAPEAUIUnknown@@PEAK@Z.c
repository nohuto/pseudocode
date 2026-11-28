/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x1803630D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035F1B8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180361898 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180366278 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Next(
        CUserFilesDescriptionEnum *this,
        __int64 a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r12
  int v6; // r15d
  int ObjectCollectionFromMessagePayload; // esi
  LPVOID v8; // r12
  unsigned int v9; // r13d
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+20h] [rbp-60h] BYREF
  unsigned int *v14; // [rsp+28h] [rbp-58h]
  unsigned __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectCollection *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v20[16]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = a4;
  v14 = a4;
  pv = a3;
  v6 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize(this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    v8 = pv;
    ObjectCollectionFromMessagePayload = 1;
    while ( 1 )
    {
      v9 = *((_DWORD *)this + 4);
      if ( v9 >= *((_DWORD *)this + 3) )
      {
LABEL_23:
        v4 = v14;
        break;
      }
      v10 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 4) = v9 + 1;
      ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             v9,
                                             &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                             &v17);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v17 + 48LL))(
                                               v17,
                                               v20,
                                               16LL);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_19;
        v13 = v20;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    (_QWORD *)this + 4,
                    v11,
                    (LPCWCH *)&v13,
                    &v15) >= 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
          {
            WPP_SF_S(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0xCAu,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v20);
          }
          ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 56LL))(
                                                 v17,
                                                 &pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
LABEL_19:
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0xCBu,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                ObjectCollectionFromMessagePayload);
            }
            goto LABEL_22;
          }
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 &GUID_NULL,
                                                 v20,
                                                 (const unsigned __int16 *)pv,
                                                 &v18);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            ObjectCollectionFromMessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v18->lpVtbl->GetAt)(
                                                   v18,
                                                   0LL,
                                                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v19);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(__int64 (__fastcall ***)(__int64, GUID *, LPVOID))v19)(
                                                     v19,
                                                     &GUID_00000000_0000_0000_c000_000000000046,
                                                     v8);
              if ( ObjectCollectionFromMessagePayload >= 0 )
                v6 = 1;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            ((void (__fastcall *)(struct IObjectCollection *))v18->lpVtbl->Release)(v18);
          }
          CoTaskMemFree(pv);
        }
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_19;
      }
LABEL_22:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v6 )
        goto LABEL_23;
    }
  }
  if ( v4 )
    *v4 = v6;
  if ( !v6 )
    return 1;
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
