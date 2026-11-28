/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00A7134
 * Callers:
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01C70E8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 328;
  qword_1C01C70F0 = *(_QWORD *)(WfpGlobalPtr + 336);
  result = *(unsigned int *)(WfpGlobalPtr + 328);
  dword_1C01C7114 = 0;
  dword_1C01C70F8 = result;
  dword_1C01C70FC = 80;
  dword_1C01C7100 = 132;
  dword_1C01C7104 = 224;
  dword_1C01C7108 = 624;
  dword_1C01C710C = 8;
  dword_1C01C7110 = 360;
  dword_1C01C7118 = 1;
  dword_1C01C711C = 2;
  return result;
}
