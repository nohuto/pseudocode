/*
 * XREFs of ?NotifyPoRequestCompleted@@YAXPEAUtagPOWERREQUEST@@@Z
 * Callers:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NotifyPoRequestCompleted(struct tagPOWERREQUEST *a1)
{
  int v1; // eax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]

  v1 = *((_DWORD *)a1 + 22);
  if ( v1 != 32 )
  {
    InputBuffer = 96LL;
    v4 = v1;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
    *((_DWORD *)a1 + 22) = 32;
  }
}
