/*
 * XREFs of DxgkConfirmToken
 * Callers:
 *     ?ConfirmIndependentFlipEntry@CFlipExBuffer@@UEAAJIII@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkConfirmToken(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  char v19; // [rsp+50h] [rbp-B0h]
  struct DXGADAPTER *v20; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[144]; // [rsp+70h] [rbp-90h] BYREF

  v7 = a3;
  v8 = (unsigned int)a1;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2095;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2095);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2095);
  v20 = 0LL;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v21, v8, Current, &v20, 1);
  v13 = v20;
  if ( v20 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v22, v20, 0LL);
    v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v22, 0LL);
    if ( v14 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v13, v14);
      WdLogGlobalForLineNumber = 2568;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v21);
      goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 405) + 736LL)
                                                                                          + 8LL)
                                                                              + 408LL))(
      *(_QWORD *)(*((_QWORD *)v13 + 405) + 744LL),
      a2,
      v7,
      a4,
      a5,
      a6);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
  }
  else
  {
    WdLogSingleEntry2(3LL, v8, -1073741811LL);
    WdLogGlobalForLineNumber = 2556;
  }
  if ( v21[0] )
  {
    DXGADAPTER::ReleaseReference(v21[0]);
  }
LABEL_10:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
    }
  }
}
