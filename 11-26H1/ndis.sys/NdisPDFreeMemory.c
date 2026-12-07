/*
 * XREFs of ?NdisPDFreeMemory@@YAXPEAUPD_MEMORY_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_MEM_BLOCK@@QEAAPEAXI@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDFreeMemory(struct PD_MEMORY_HANDLE__ *a1)
{
  __int64 v2; // rcx
  struct PD_MEMORY_HANDLE__ **v3; // rax
  KLockThisExclusive v4; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x58u,
      (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
      a1);
  }
  KLockThisExclusive::KLockThisExclusive(&v4, qword_140124F18);
  v2 = *(_QWORD *)a1;
  if ( *(struct PD_MEMORY_HANDLE__ **)(*(_QWORD *)a1 + 8LL) != a1
    || (v3 = (struct PD_MEMORY_HANDLE__ **)*((_QWORD *)a1 + 1), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = (struct PD_MEMORY_HANDLE__ *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  *(_QWORD *)a1 = 0LL;
  KLockHolder::~KLockHolder(&v4);
  NDIS_PD_MEM_BLOCK::`scalar deleting destructor'(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x59u,
      (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
      a1);
  }
}
