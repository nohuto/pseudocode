/*
 * XREFs of ?ShowMobileBroadbandWarning@CStartMenuApps@@UEAAJXZ @ 0x18028C750
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CStartMenuApps::ShowMobileBroadbandWarning(CStartMenuApps *this)
{
  CMobileBroadbandHelper::ShowWarningDialog((CStartMenuApps *)((char *)this + 32));
  return 0LL;
}
