/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x14016F178
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_14022F3E8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_14022F3F0 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_14022F3F8 = result;
  dword_14022F3FC = 96;
  dword_14022F400 = 132;
  dword_14022F404 = 224;
  dword_14022F408 = 640;
  dword_14022F40C = 8;
  dword_14022F410 = 376;
  dword_14022F414 = 4;
  dword_14022F418 = 1;
  dword_14022F41C = 2;
  return result;
}
