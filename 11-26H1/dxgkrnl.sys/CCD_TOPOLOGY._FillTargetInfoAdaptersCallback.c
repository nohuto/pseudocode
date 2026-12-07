/*
 * XREFs of ?_FillTargetInfoAdaptersCallback@CCD_TOPOLOGY@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?MonitorGetMonitorInformationForTargets@@YAJPEAXP6AJ00IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCD_TOPOLOGY::_FillTargetInfoAdaptersCallback(struct DXGADAPTER *a1, CCD_TOPOLOGY *a2)
{
  unsigned int i; // ebx
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  __int64 v7; // rax
  unsigned __int16 v8; // cx
  int v9; // eax
  int (__high *v10)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8); // rdx
  int v11; // ebx
  int MonitorInformationForTargets; // eax
  _BYTE v14[144]; // [rsp+30h] [rbp-A8h] BYREF

  for ( i = 0; ; ++i )
  {
    v5 = *((_QWORD *)a2 + 8);
    v6 = v5 ? *(_WORD *)(v5 + 20) : 0;
    if ( i >= v6
      || *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(a2, i) + 4) == *((_DWORD *)a1 + 103)
      && *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(a2, i) + 5) == *((_DWORD *)a1 + 104) )
    {
      break;
    }
  }
  v7 = *((_QWORD *)a2 + 8);
  if ( v7 )
  {
    v8 = *(_WORD *)(v7 + 20);
  }
  else
  {
    v8 = 0;
  }
  if ( i >= v8 )
  {
    return 0LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v14, a1, 0LL);
  v9 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v14, 0LL);
  v11 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry5(2LL, v9, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), *((_QWORD *)a2 + 8));
    WdLogGlobalForLineNumber = 5649;
  }
  else
  {
    MonitorInformationForTargets = MonitorGetMonitorInformationForTargets(a1, v10, a2);
    v11 = 0;
    if ( MonitorInformationForTargets != -1073741275 )
    {
      v11 = MonitorInformationForTargets;
    }
    if ( v11 < 0 )
    {
      WdLogSingleEntry5(2LL, v11, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), *((_QWORD *)a2 + 8));
      WdLogGlobalForLineNumber = 5673;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v14);
  return (unsigned int)v11;
}
