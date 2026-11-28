/*
 * XREFs of ??$?RVrandom_device@std@@@?$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z @ 0x1800495B8
 * Callers:
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18003DB8C (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ @ 0x180064784 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ.c)
 * Callees:
 *     ?_Random_device@std@@YAIXZ @ 0x1800DDC48 (-_Random_device@std@@YAIXZ.c)
 */

__int64 __fastcall std::uniform_int<unsigned int>::operator()<std::random_device>(int *a1)
{
  int v1; // ebp
  int v2; // eax
  int v3; // edx
  unsigned int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // eax

  v1 = *a1;
  v2 = a1[1] - *a1;
  if ( v2 == -1 )
  {
    v3 = std::_Random_device();
  }
  else
  {
    v4 = v2 + 1;
    v5 = a1[1] - *a1;
    do
    {
      v6 = 0;
      v7 = 0;
      if ( v5 )
      {
        v6 = std::_Random_device();
        v7 = -1;
      }
    }
    while ( v6 / v4 >= v7 / v4 && v7 % v4 != v5 );
    v3 = v6 % v4;
  }
  return (unsigned int)(v3 + v1);
}
