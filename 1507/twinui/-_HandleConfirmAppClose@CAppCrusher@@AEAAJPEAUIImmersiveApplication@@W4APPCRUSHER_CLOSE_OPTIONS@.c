/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001DFE8
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x18001E0A8 (-_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18001E58C (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(IUnknown *a1, struct IImmersiveApplication *a2, char a3)
{
  int v6; // ebp
  unsigned int v7; // esi
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3 & 8;
  if ( (a3 & 8) == 0 || (a3 & 4) != 0 )
  {
    v7 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, a2)
      && (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, int *))(*(_QWORD *)a2 + 144LL))(
           a2,
           1LL,
           &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
           &v11) >= 0
      && v11 )
    {
      v7 = (a3 & 4) == 0 ? 0x8000000A : 0;
      if ( !v6 )
        CAppCrusher::_NotifyApplication(a1, a2, -((a3 & 4) == 0) < 0, (a3 & 2) == 0);
    }
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x418,
      (unsigned int)"shell\\twinui\\appcrusher\\appcrusher.cpp",
      (const char *)0x80070057LL,
      v9);
    return 2147942487LL;
  }
}
