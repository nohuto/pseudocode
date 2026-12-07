/*
 * XREFs of DxgkConvertPathsModalityToDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertPathsModalityToDisplayConfig(
        struct D3DKMT_GETPATHSMODALITY *a1,
        int *a2,
        __int64 a3,
        _DWORD *a4)
{
  int v8; // eax
  int TopologyClass; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-79h] BYREF
  __int64 v14; // [rsp+28h] [rbp-71h]
  char v15; // [rsp+30h] [rbp-69h]
  _DWORD v16[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v17; // [rsp+40h] [rbp-59h]
  __int64 v18; // [rsp+48h] [rbp-51h]
  int v19; // [rsp+50h] [rbp-49h] BYREF
  __int128 v20; // [rsp+58h] [rbp-41h]
  __int64 v21; // [rsp+68h] [rbp-31h]
  __int16 v22; // [rsp+70h] [rbp-29h]
  __int128 v23; // [rsp+78h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-11h]
  struct D3DKMT_GETPATHSMODALITY *v25; // [rsp+90h] [rbp-9h]
  bool v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  int v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A4h] [rbp+Bh]
  __int64 v30; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+100h] [rbp+67h] BYREF

  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2177;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2177);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2177);
  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = *a2;
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v26 = a1 == 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v25 = a1;
  v27 = 0;
  v28 = 1;
  v29 = 0LL;
  v30 = 0LL;
  v16[0] = 0;
  v17 = a3;
  v18 = a3;
  v16[1] = v8;
  TopologyClass = ConvertPathModalityToDisplayConfig(a1, 0, 0, (struct QDC_CONTEXT *)v16);
  if ( TopologyClass >= 0 )
  {
    *a2 = 1749801491 * ((v18 - v17) >> 3);
    if ( a4 )
    {
      v31 = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass((CCD_TOPOLOGY *)&v19, (enum CCD_TOPOLOGY_CLASS *)&v31);
      if ( TopologyClass >= 0 )
      {
        *a4 = v31;
      }
    }
  }
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v19);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v13);
  }
  return (unsigned int)TopologyClass;
}
