/*
 * XREFs of PciPtmControlInterface_QueryTimeSource @ 0x140088100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciPtmDeviceIsValidConfig @ 0x140088230 (PciPtmDeviceIsValidConfig.c)
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

__int64 __fastcall PciPtmControlInterface_QueryTimeSource(__int64 a1, int *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rbx
  int v8; // ecx
  int InputBuffer; // [rsp+30h] [rbp-38h] BYREF
  GUID v10; // [rsp+34h] [rbp-34h]
  __int64 v11; // [rsp+44h] [rbp-24h]

  if ( !a2 || !a1 )
    return 3221225485LL;
  result = PciPtmDeviceIsValidConfig(*(_QWORD *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v4 + 304) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v4 + 32);
      if ( v5 )
      {
        while ( (*(_DWORD *)(v5 + 2272) & 2) == 0 )
          v5 = *(_QWORD *)(v5 + 24);
        v6 = *(__int64 **)(v5 + 8);
        v11 = 0LL;
        v7 = *v6;
        InputBuffer = 1214866753;
        v10 = GUID_DSD_PTM_ROOT_TIMER_SOURCE_AUX;
        if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v7 + 296), 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) < 0 )
          v8 = *(_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL) | (*(_DWORD *)(v7 + 324) << 8);
        else
          v8 = -1;
        *a2 = v8;
        return 0LL;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 3221225860LL;
    }
  }
  return result;
}
