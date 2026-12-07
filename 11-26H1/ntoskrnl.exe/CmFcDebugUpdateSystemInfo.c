/*
 * XREFs of CmFcDebugUpdateSystemInfo
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     CmFcpComputeLatestMarker
 *     Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline
 *     Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline
 *     Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline
 */

unsigned int CmFcDebugUpdateSystemInfo()
{
  bool v0; // cf
  unsigned int result; // eax

  dword_140E3F08C = 1;
  dword_140E3F08C = ((CmFcpComputeLatestMarker() & 0xFFF) << 6) | 1;
  dword_140E3F08C = dword_140E3F08C & 0xFFFBFFFF | ((unsigned int)Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline() != 0
                                                  ? 0x40000
                                                  : 0);
  dword_140E3F08C = dword_140E3F08C & 0xFFF7FFFF | ((unsigned int)Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline() != 0
                                                  ? 0x80000
                                                  : 0);
  v0 = (unsigned int)Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline() != 0;
  result = dword_140E3F08C & 0xFFEFFFFF;
  dword_140E3F08C = dword_140E3F08C & 0xFFEFFFFF | (v0 ? 0x100000 : 0);
  return result;
}
