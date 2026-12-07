/*
 * XREFs of ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     __security_check_cookie
 *     McTemplateK0qxqddditiii_EtwWriteTransfer
 *     McTemplateK0ttddii_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::UpdatePresentStats(BLTQUEUE *this, struct BLTENTRY *a2, struct BLTQUEUE::__BLTWAITINFO *a3)
{
  char v5; // di
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int64 *v8; // rcx
  __int64 v9; // rsi
  int v10; // r13d
  _KMUTANT *v11; // r15
  struct DXGSWAPCHAIN **v12; // rcx
  struct DXGSWAPCHAIN *v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // rcx
  LONGLONG v19; // r12
  LONGLONG v20; // rdi
  char v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-51h] BYREF
  __int64 QuadPart; // [rsp+80h] [rbp-49h] BYREF
  struct BLTQUEUE::__BLTWAITINFO *v26; // [rsp+88h] [rbp-41h]
  struct _D3DKMT_GETSETSWAPCHAINMETADATA v27; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v28[8]; // [rsp+B8h] [rbp-11h] BYREF
  PULONG_PTR PushLock; // [rsp+C0h] [rbp-9h]
  int v30; // [rsp+C8h] [rbp-1h]
  __int128 v31; // [rsp+D0h] [rbp+7h] BYREF

  v26 = a3;
  PerformanceFrequency.QuadPart = 0LL;
  v5 = 0;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v28);
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  v6 = QuadPart;
  BLTQUEUE::QuantizeVSync(this, 1, (__int64 *)&PerformanceFrequency, &QuadPart);
  v7 = *((_QWORD *)this + 60);
  v8 = PushLock;
  v9 = *((unsigned int *)a2 + 15);
  v10 = *((_DWORD *)this + 118);
  v30 = 0;
  PushLock[1] = 0LL;
  QuadPart = v7;
  ExReleasePushLockExclusiveEx(v8, 0);
  KeLeaveCriticalRegion();
  v11 = (_KMUTANT *)((char *)this + 2840);
  KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
  v12 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v12 )
  {
    goto LABEL_4;
  }
  if ( (*((_DWORD *)a2 + 16) & 8) != 0 )
  {
    goto LABEL_4;
  }
  v27.hNtSwapChain = 0LL;
  v27.bGlobalMetaData = 1;
  v27.bProducer = 1;
  *(_QWORD *)&v27.DataCopied = 0LL;
  v31 = 0LL;
  v13 = *v12;
  v27.pBuffer = &v31;
  v27.bSetMetaData = 0;
  v27.BufferSize = 16;
  if ( (int)SwapChainGetSetMetaDataInternal(v13, &v27, 0, 0) < 0
    || v27.DataCopied != 16
    || (v18 = DWORD1(v31), !DWORD1(v31)) )
  {
LABEL_4:
    v15 = 1;
    goto LABEL_5;
  }
  *((_BYTE *)this + 352) = 1;
  v19 = v6 - *((_QWORD *)a2 + 67);
  v20 = PerformanceFrequency.QuadPart / 10;
  if ( (unsigned int)v18 < (unsigned int)v9
    || (v23 = *((unsigned int *)a2 + 17), (_DWORD)v23) && v23 > *((_QWORD *)this + 59) )
  {
    v21 = 0;
    v22 = 0LL;
  }
  else
  {
    v21 = 1;
    v22 = 1LL;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ttddii_EtwWriteTransfer(
      v18,
      v22,
      v14,
      v19 > v20,
      v22,
      v18,
      v9,
      *((_QWORD *)this + 59),
      *((_DWORD *)a2 + 17));
    LODWORD(v18) = DWORD1(v31);
  }
  if ( v19 > v20 )
  {
    WdLogSingleEntry2(3LL, v9, (unsigned int)v18);
    WdLogGlobalForLineNumber = 3991;
    goto LABEL_23;
  }
  if ( v21 )
  {
LABEL_23:
    v5 = 1;
    v15 = 1;
    goto LABEL_21;
  }
  LODWORD(v9) = *((_DWORD *)this + 80);
  v10 = *((_DWORD *)this + 81);
  *(_DWORD *)v26 |= 2u;
  v15 = 0;
  v5 = 0;
LABEL_21:
  v11 = (_KMUTANT *)((char *)this + 2840);
LABEL_5:
  v16 = *((unsigned int *)this + 118);
  v17 = *((_QWORD *)this + 60);
  *((_QWORD *)this + 42) = v17;
  *((_DWORD *)this + 80) = v9;
  *((_DWORD *)this + 81) = v10;
  *((_DWORD *)this + 82) = v16;
  *((_DWORD *)this + 744) = v16;
  if ( v15 )
  {
    *((_QWORD *)this + 45) = *((_QWORD *)a2 + 67);
    *((_QWORD *)this + 46) = QuadPart;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qxqddditiii_EtwWriteTransfer(
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 45),
      v16,
      1,
      *((_QWORD *)this + 31),
      *((_DWORD *)this + 65),
      v9,
      v10,
      v16,
      v17,
      v5,
      *((_QWORD *)this + 45),
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 46) - *((_QWORD *)this + 45));
  }
  KeReleaseMutex(v11, 0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
}
