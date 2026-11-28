/*
 * XREFs of PciEtwLogWriteEx @ 0x14001C000
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     BusPowerRegisterPep @ 0x140075B64 (BusPowerRegisterPep.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 *     ExpressDetermineAcsSupport @ 0x14007E5C4 (ExpressDetermineAcsSupport.c)
 *     ExpressDeviceSetAcsSupport @ 0x14007E930 (ExpressDeviceSetAcsSupport.c)
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 *     PciSetDeviceAcsScenarios @ 0x14008A480 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 *     PciVirtualizationConfigureAcs3 @ 0x14008A954 (PciVirtualizationConfigureAcs3.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciCedtInit @ 0x1400AD8A8 (PciCedtInit.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     RtlStringCchLengthW @ 0x14001A878 (RtlStringCchLengthW.c)
 *     PciEtwLogFailedFormat @ 0x14002FEE4 (PciEtwLogFailedFormat.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

char PciEtwLogWriteEx(int a1, unsigned int a2, int *a3, const wchar_t *a4, ...)
{
  __int64 v7; // r9
  const wchar_t *v8; // r8
  unsigned int v10; // eax
  wchar_t *v11; // rax
  unsigned __int64 v12; // rdx
  int v13; // eax
  size_t pcchLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Dest[511]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v16; // [rsp+43Eh] [rbp+33Eh]
  va_list va; // [rsp+8A0h] [rbp+7A0h] BYREF

  va_start(va, a4);
  pcchLength[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    if ( RtlStringCchLengthW(a4, 0x400uLL, pcchLength) >= 0 )
    {
      v7 = LODWORD(pcchLength[0]);
      v8 = a4;
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
    }
    return PciEtwLogFailedFormat(a2, a3, v8, v7);
  }
  else
  {
    v10 = _vsnwprintf(Dest, 0x1FFuLL, a4, va);
    if ( v10 >= 0x200 )
    {
      v16 = 0;
      return PciEtwLogWrite(a1, a2, a3, 0LL, 0);
    }
    else
    {
      if ( v10 == 511 )
        v16 = 0;
      v11 = Dest;
      v12 = 1024LL;
      while ( *v11 )
      {
        ++v11;
        if ( !--v12 )
          return PciEtwLogWrite(a1, a2, a3, 0LL, 0);
      }
      v13 = 1024 - v12;
      if ( v12 <= 0x400 )
        ++v13;
      return PciEtwLogWrite(a1, a2, a3, (unsigned __int64)Dest, v13);
    }
  }
}
