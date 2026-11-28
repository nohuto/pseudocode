/*
 * XREFs of ?OnListenedEvent@CMobileBroadbandHelper@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180297470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_ShowSettingsUI@CMobileBroadbandHelper@@AEAAJXZ @ 0x1802979F4 (-_ShowSettingsUI@CMobileBroadbandHelper@@AEAAJXZ.c)
 */

void __fastcall CMobileBroadbandHelper::OnListenedEvent(
        CMobileBroadbandHelper *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v5)(char *); // [rsp+40h] [rbp+18h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, &v5) )
  {
    if ( (int)CMobileBroadbandHelper::_ShowSettingsUI(this) >= 0 )
      CMobileBroadbandHelper::_Dismiss(this);
    *((_BYTE *)a3 + 16) = 1;
  }
}
