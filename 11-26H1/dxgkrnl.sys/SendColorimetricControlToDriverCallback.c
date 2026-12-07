/*
 * XREFs of SendColorimetricControlToDriverCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiControlModeBehavior@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLMODEBEHAVIOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SendColorimetricControlToDriverCallback(DXGADAPTER *this, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _DXGKARG_CONTROLMODEBEHAVIOR v14; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v15[144]; // [rsp+30h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( *((int *)this + 779) >= 2400 )
    {
      *(_QWORD *)&v14.Satisfied.0 = 0LL;
      v14.Request.Value = *(_DWORD *)(a2 + 20) != 0 ? 2 : 0;
      if ( (int)DXGADAPTER::DdiControlModeBehavior(this, &v14, v7) >= 0 )
      {
        if ( (*(_BYTE *)&v14.Satisfied.0 & 2) != 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = this;
          WdLogGlobalForLineNumber = 5191;
        }
        else if ( (*(_BYTE *)&v14.NotSatisfied.0 & 2) != 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = this;
          WdLogGlobalForLineNumber = 5196;
        }
        else
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = this;
          WdLogGlobalForLineNumber = 5201;
        }
      }
    }
    goto LABEL_11;
  }
  if ( v4 == -1073741130 )
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
    v9[3] = this;
    v9[4] = *((int *)this + 104);
    v9[5] = *((unsigned int *)this + 103);
    WdLogGlobalForLineNumber = 5171;
LABEL_11:
    v8 = 0;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
  return v8;
}
