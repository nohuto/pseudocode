/*
 * XREFs of GetUSB3DiskSpeedDisplayInformation @ 0x18057BA90
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8E14 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsVolumeOnUSBDisk@@YAKGPEAE@Z @ 0x18057B974 (-IsVolumeOnUSBDisk@@YAKGPEAE@Z.c)
 *     GetUSBDiskSpeedInformation @ 0x18057BB38 (GetUSBDiskSpeedInformation.c)
 *     IsDiskExternal @ 0x18057BD60 (IsDiskExternal.c)
 *     SystemHasXhciControllers @ 0x18057BFEC (SystemHasXhciControllers.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x18057C4D8 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 */

unsigned int __fastcall GetUSB3DiskSpeedDisplayInformation(unsigned __int16 a1, _DWORD *a2)
{
  unsigned int result; // eax
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (unsigned int)IsVolumeOnUSBDisk(a1, (bool *)&v5) || !v5 )
    return 0;
  result = TranslateDriveLetterToDiskNumber(a1, &v7);
  if ( !result )
  {
    result = IsDiskExternal(v7, &v5);
    if ( !result )
    {
      if ( v5 )
      {
        result = GetUSBDiskSpeedInformation(v7);
        if ( !result )
        {
          if ( v5 )
          {
            if ( v6 == 3 )
            {
              *a2 = 2;
            }
            else
            {
              result = SystemHasXhciControllers(&v5);
              if ( !result )
              {
                if ( v5 )
                  *a2 = 1;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
