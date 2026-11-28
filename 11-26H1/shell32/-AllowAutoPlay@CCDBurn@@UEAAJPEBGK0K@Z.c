/*
 * XREFs of ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x1802C2110
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CCDBurn::AllowAutoPlay(
        CCDBurn *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  int DriveNumberW; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v8 = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 10, (unsigned int *)&v8) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(a2);
    return v8 == DriveNumberW;
  }
  return v5;
}
