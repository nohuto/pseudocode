/*
 * XREFs of PciEtwLogWriteEx
 * Callers:
 *     BusPowerRegisterPep
 *     ExpressDetermineAcsSupport
 *     ExpressDeviceSetAcsSupport
 *     ExpressPcRecoveryResetDevice
 *     ExpressProcessNewPort
 *     ExpressRootPortRecoveryReset
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 *     PciBusAttemptPowerResetChildDevice
 *     PciCedtInit
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciFunctionLevelDeviceReset
 *     PciProcessNewDevice
 *     PciSecondaryBusReset
 *     PciSetDeviceAcsScenarios
 *     PciVirtualization_EnableVirtualization
 *     PciVirtualizationConfigureAcs
 *     PciVirtualizationConfigureAcs3
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogFailedFormat
 *     PciEtwLogWrite
 *     RtlStringCchLengthW
 */

char PciEtwLogWriteEx(int a1, int a2, int *a3, const wchar_t *a4, ...)
{
  int v7; // r9d
  unsigned __int64 v8; // r8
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
      v7 = pcchLength[0];
      v8 = (unsigned __int64)a4;
    }
    else
    {
      v7 = 0;
      v8 = 0LL;
    }
    return PciEtwLogFailedFormat(a2, (__int64)a3, v8, v7);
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
      {
        v16 = 0;
      }
      v11 = Dest;
      v12 = 1024LL;
      while ( *v11 )
      {
        ++v11;
        if ( !--v12 )
        {
          return PciEtwLogWrite(a1, a2, a3, 0LL, 0);
        }
      }
      v13 = 1024 - v12;
      if ( v12 <= 0x400 )
      {
        ++v13;
      }
      return PciEtwLogWrite(a1, a2, a3, (unsigned __int64)Dest, v13);
    }
  }
}
