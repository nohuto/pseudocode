/*
 * XREFs of ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 * Callers:
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 *     ?Initialize@CCompClockInfo@DirectComposition@@AEAAJXZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::CCompClockInfo::Create(
        const struct tagCOMPOSITION_TARGET_ID *a1,
        struct DirectComposition::CCompClockInfo **a2)
{
  char *v4; // rax
  DirectComposition::CCompClockInfo *v5; // rbx
  __int64 v6; // r8
  int v7; // edi

  *a2 = 0LL;
  v4 = (char *)Win32AllocPoolWithQuotaZInitImpl((__int64)a1, 0x20uLL, 1685078852LL);
  v5 = (DirectComposition::CCompClockInfo *)v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)a1;
    *((_DWORD *)v4 + 3) = *((_DWORD *)a1 + 4);
    *(_QWORD *)(v4 + 4) = v6;
    *((_DWORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 3) = 0LL;
    v7 = DirectComposition::CCompClockInfo::Initialize((DirectComposition::CCompClockInfo *)v4);
    if ( v7 < 0 )
    {
      DirectComposition::CCompClockInfo::`scalar deleting destructor'(v5);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v5);
      *a2 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}
