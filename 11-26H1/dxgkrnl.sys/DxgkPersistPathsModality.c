/*
 * XREFs of DxgkPersistPathsModality
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkPersistPathsModality(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-39h] BYREF
  __int64 v11; // [rsp+28h] [rbp-31h]
  char v12; // [rsp+30h] [rbp-29h]
  int v13; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+48h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-1h]
  __int16 v16; // [rsp+60h] [rbp+7h]
  __int128 v17; // [rsp+68h] [rbp+Fh]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  __int64 v19; // [rsp+80h] [rbp+27h]
  bool v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]
  int v22; // [rsp+90h] [rbp+37h]
  __int64 v23; // [rsp+94h] [rbp+3Bh]
  __int64 v24; // [rsp+A0h] [rbp+47h]

  v4 = a1;
  v10 = -1;
  v11 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v12 = 1;
    v10 = 2167;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2167);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v10, 2167);
  v13 = 0;
  v15 = 0LL;
  v14 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = a2;
  v20 = a2 == 0;
  v23 = 0LL;
  v21 = 0;
  v22 = 1;
  v24 = 0LL;
  v6 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v13, v4, v5);
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v13);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
  if ( v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v10);
  }
  return v6;
}
