/*
 * XREFs of ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkpEscapeVidMmDelayExecution(struct DXGDEVICE *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v9; // ebx
  struct DXGPAGINGQUEUE *v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  v3 = a3;
  v4 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1373;
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
  if ( *(_DWORD *)(v7 + 296) < (unsigned int)a2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1379;
    return 3221225485LL;
  }
  v11 = 0LL;
  if ( !a3 )
  {
    goto LABEL_11;
  }
  v10 = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, a2);
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v11, v3, Current, &v10, 1);
  if ( !v10 )
  {
    WdLogSingleEntry1(3LL, v3);
    WdLogGlobalForLineNumber = 1393;
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v11);
    return 3221225485LL;
  }
  if ( a1 == *((struct DXGDEVICE **)v10 + 2) )
  {
LABEL_11:
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) + 8LL) + 1184LL))(
      *(_QWORD *)(*((_QWORD *)a1 + 2) + 768LL),
      *((_QWORD *)a1 + 99),
      v4);
    v9 = 0;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a1, (__int64)v10);
    WdLogGlobalForLineNumber = 1402;
    v9 = -1073741811;
  }
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v11);
  return v9;
}
