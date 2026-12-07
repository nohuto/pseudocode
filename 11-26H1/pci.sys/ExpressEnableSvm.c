/*
 * XREFs of ExpressEnableSvm
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities
 *     PciPowerUpDevice
 * Callees:
 *     ExpressDisablePasid
 *     ExpressEnablePri
 *     ExpressSetAtsControl
 *     ExpressSetPasidControl
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, char a2, char a3, char a4, char a5)
{
  KSPIN_LOCK *v5; // rsi
  int v10; // edi
  char v11; // r8
  KIRQL v12; // r12
  int v13; // eax
  __int64 v14; // rdx
  char v15; // r8
  __int16 v17; // [rsp+60h] [rbp+18h] BYREF

  v5 = (KSPIN_LOCK *)(BugCheckParameter1 + 280);
  v17 = 0;
  v10 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 280));
  v13 = *(unsigned __int16 *)(BugCheckParameter1 + 274);
  if ( (_WORD)v13 )
  {
    PciReadDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v17, v13 + 6, 2u);
    if ( v17 < 0 )
    {
      ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v17, 0);
    }
  }
  if ( !a3 || (v10 = ExpressSetPasidControl(BugCheckParameter1, 1, v11, a5), v10 >= 0) )
  {
    if ( a2 )
    {
      ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v17, 1u);
    }
    if ( a4 )
    {
      v10 = ExpressEnablePri(BugCheckParameter1);
      if ( v10 < 0 )
      {
        ExpressSetAtsControl(BugCheckParameter1, (unsigned __int8 *)&v17, 0);
        ExpressDisablePasid(BugCheckParameter1, v14, v15);
      }
    }
  }
  KeReleaseSpinLock(v5, v12);
  return (unsigned int)v10;
}
