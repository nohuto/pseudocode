/*
 * XREFs of ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callers:
 *     ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 *     ?QueryLastCompletedPresentIdDWM@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?UpdateVsyncCount@BLTQUEUE@@QEAAIPEAT_LARGE_INTEGER@@@Z
 *     Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qxqddditiii_EtwWriteTransfer
 */

__int64 __fastcall BLTQUEUE::QueryPresentStatsDWM(BLTQUEUE *this, struct _D3DKMT_PRESENT_STATS_DWM2 *a2)
{
  _KMUTANT *v2; // r15
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r14
  _BYTE v10[104]; // [rsp+70h] [rbp-68h] BYREF
  union _LARGE_INTEGER v11; // [rsp+E0h] [rbp+8h] BYREF

  v2 = (_KMUTANT *)((char *)this + 264);
  KeWaitForSingleObject((char *)this + 264, Executive, 0, 0, 0LL);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 80);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 81);
  *((_DWORD *)a2 + 6) = *((_DWORD *)this + 82);
  v11.QuadPart = 0LL;
  BLTQUEUE::UpdateVsyncCount(this, &v11);
  *((_QWORD *)a2 + 2) = (__int64)(v11.QuadPart
                                * *((unsigned int *)a2 + 2)
                                * (unsigned __int64)*((unsigned int *)this + 97))
                      / *((unsigned int *)this + 96);
  if ( (unsigned int)Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v10, (KSPIN_LOCK *)this + 57, 1);
    v6 = *((_DWORD *)this + 118);
    v7 = *((_QWORD *)this + 60);
    v8 = *((_QWORD *)this + 62);
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v10);
    *((_DWORD *)a2 + 6) = v6;
    *((_DWORD *)a2 + 11) = v6;
    *((_QWORD *)a2 + 4) = v7;
    *((_QWORD *)a2 + 6) = v7;
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    *((_DWORD *)a2 + 6) = *((_DWORD *)this + 118);
    *((_DWORD *)a2 + 11) = *((_DWORD *)this + 118);
    *((_QWORD *)a2 + 4) = *((_QWORD *)this + 60);
    *((_QWORD *)a2 + 6) = *((_QWORD *)this + 60);
    *((_DWORD *)a2 + 10) = 0;
    v8 = *((_QWORD *)this + 62);
  }
  *((_QWORD *)a2 + 7) = v8;
  *((_DWORD *)a2 + 16) = 1;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qxqddditiii_EtwWriteTransfer(
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 45),
      v5,
      2,
      *((_QWORD *)this + 31),
      *((_DWORD *)this + 65),
      *((_DWORD *)this + 80),
      *((_DWORD *)this + 81),
      *((_DWORD *)this + 82),
      *((_QWORD *)this + 42),
      3,
      *((_QWORD *)this + 45),
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 46) - *((_QWORD *)this + 45));
  }
  KeReleaseMutex(v2, 0);
  return 0LL;
}
