/*
 * XREFs of ?GetAppLayoutItems@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x1804BEAB0
 * Callers:
 *     ?GetAppLayoutData@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x1804BE7F4 (-GetAppLayoutData@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItems(
        struct IAppLayout *a1,
        struct IAppLayoutItem **a2,
        struct IAppLayoutItem **a3)
{
  int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 5LL);
  if ( (unsigned int)(v6 - 1) > 1 )
  {
    v7 = -2147024809;
    v8 = 365LL;
    v9 = 2147942487LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)v9);
    return v7;
  }
  v11 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64, GUID *, struct IAppLayoutItem **))(*(_QWORD *)a1 + 96LL))(
          a1,
          0LL,
          5LL,
          &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
          a2);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v8 = 366LL;
    goto LABEL_3;
  }
  if ( v6 == 2 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64, __int64, GUID *, struct IAppLayoutItem **))(*(_QWORD *)a1 + 96LL))(
            a1,
            1LL,
            5LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            a3);
    v7 = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v8 = 369LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
