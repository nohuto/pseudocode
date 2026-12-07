/*
 * XREFs of ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callees:
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     WPP_RECORDER_SF_S
 */

char __fastcall ndisBindReadFilterDriverSettingsFromV2Registry(struct NDIS_BIND_FILTER_DRIVER *a1, struct KRegKey *a2)
{
  unsigned int i; // ebx
  unsigned __int8 v6; // [rsp+50h] [rbp+8h] BYREF

  a1->FilterBindFlags = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(
        (void **)&a1->FilterClass.__ptr_.__value_,
        0LL);
      KRegKey::QueryValueString(&a2->m_ptr, L"FilterClass", (void **)&a1->FilterClass.__ptr_.__value_);
      return 1;
    }
    v6 = 0;
    if ( (int)KRegKey::QueryValueBoolean(a2, (&off_1400FBFA0)[2 * i], &v6, DefaultToFalse) < 0 )
    {
      break;
    }
    if ( v6 )
    {
      a1->FilterBindFlags |= *((_DWORD *)&off_1400FBFA0 + 4 * i + 2);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_S(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      0xCu,
      (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
      (&off_1400FBFA0)[2 * i]);
  }
  return 0;
}
