/*
 * XREFs of ?_Random_device@std@@YAIXZ @ 0x1800DDC48
 * Callers:
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18003DB8C (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ??$?RVrandom_device@std@@@?$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z @ 0x1800495B8 (--$-RVrandom_device@std@@@-$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ @ 0x180064784 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800DCEE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 std::_Random_device(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)rand_s(&v1) )
    std::_Xout_of_range("invalid random_device value");
  return v1;
}
