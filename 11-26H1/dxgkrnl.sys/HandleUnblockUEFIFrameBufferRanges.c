/*
 * XREFs of ?HandleUnblockUEFIFrameBufferRanges@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall HandleUnblockUEFIFrameBufferRanges(PVOID IoObject, struct _LUID *Context, PIO_WORKITEM IoWorkItem)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  DXGADAPTER *v10; // rsi
  _QWORD *v11; // rax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  unsigned __int64 v17; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v18[144]; // [rsp+40h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v6 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *Context, &v17);
  v10 = v6;
  if ( v6 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, v6, 0LL);
    v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v18, 0LL);
    DXGADAPTER::ReleaseReference(v10);
    if ( v12 >= 0 )
    {
      if ( !*((_QWORD *)v10 + 405) )
      {
        WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 2590;
      }
      (*(void (__fastcall **)(_QWORD, struct _LUID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 405) + 760LL) + 8LL)
                                                     + 1128LL))(
        *(_QWORD *)(*((_QWORD *)v10 + 405) + 768LL),
        Context + 1);
    }
    else
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
      v16[3] = v10;
      v16[4] = Context->HighPart;
      v16[5] = Context->LowPart;
      WdLogGlobalForLineNumber = 2580;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
  }
  else
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
    v11[3] = 0LL;
    v11[4] = Context->HighPart;
    v11[5] = Context->LowPart;
    WdLogGlobalForLineNumber = 2564;
  }
  ExFreePoolWithTag(Context, 0);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
}
