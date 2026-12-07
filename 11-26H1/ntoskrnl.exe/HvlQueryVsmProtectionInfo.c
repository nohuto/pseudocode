/*
 * XREFs of HvlQueryVsmProtectionInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     HviGetHardwareFeatures
 *     HvlpProcessIommu
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall HvlQueryVsmProtectionInfo(volatile void *Destination, unsigned int a2, char a3, unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // edi
  bool v10; // al
  _OWORD v11[3]; // [rsp+28h] [rbp-30h] BYREF
  int Source; // [rsp+68h] [rbp+10h] BYREF
  unsigned int *v13; // [rsp+78h] [rbp+20h]

  v13 = a4;
  v6 = a2;
  v11[0] = 0LL;
  if ( a2 < 3 )
  {
    v8 = -1073741584;
    *a4 = 0;
    return v8;
  }
  v8 = 0;
  if ( a2 >= 4 )
  {
    v6 = 4;
  }
  Source = 0;
  if ( !HvlHypervisorConnected )
  {
    goto LABEL_15;
  }
  if ( (HvlpFlags & 2) == 0 )
  {
    if ( (HvlpFlags & 0x40) != 0 || HvlpProcessIommu() )
    {
      LOBYTE(Source) = 1;
    }
    BYTE1(Source) = (HvlpFlags & 0x40) != 0;
    goto LABEL_17;
  }
  if ( HvlHypervisorConnected && (HvlpFlags & 2) != 0 )
  {
    HviGetHardwareFeatures((__int64)v11);
    v10 = (v11[0] & 0x80) != 0;
    BYTE1(Source) = v10;
  }
  else
  {
LABEL_15:
    v10 = HvlpProcessIommu();
    BYTE1(Source) = 0;
  }
  LOBYTE(Source) = v10;
LABEL_17:
  BYTE2(Source) = (HvlpFlags & 0x20000) != 0;
  HIBYTE(Source) = HIBYTE(HvlpFlags) & 1;
  if ( a3 )
  {
    RtlCopyToUser(Destination, &Source, v6);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, &Source, v6);
  }
  *a4 = v6;
  return v8;
}
