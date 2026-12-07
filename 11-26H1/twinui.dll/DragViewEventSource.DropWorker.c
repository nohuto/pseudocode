/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z
 * Callees:
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___
 *     wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DropWorker(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2, char a3)
{
  __int64 result; // rax
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  struct IDragDropArgsPriv *v13; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v16[2]; // [rsp+60h] [rbp-19h] BYREF
  char v17; // [rsp+80h] [rbp+7h]
  _QWORD v18[4]; // [rsp+88h] [rbp+Fh] BYREF
  struct _GUID v19; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v21; // [rsp+F0h] [rbp+77h] BYREF

  v21 = a3;
  v13 = a2;
  result = DragViewEventSource::GetOperationType((__int64)this, (__int64)a2);
  if ( (_DWORD)result )
  {
    v19 = 0LL;
    OperationId = DragViewEventSource::_GetOperationId(v5, v13, &v19);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        505LL,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v11 = 0;
    v8 = _lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
           v18,
           (__int64)this,
           (__int64)&v19,
           (__int64)&v13,
           (__int64)&v11);
    v16[0] = *v8;
    v16[1] = v8[1];
    v17 = 1;
    v14 = 0LL;
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, __int64 *, int *))(*(_QWORD *)v13 + 24LL))(
           v13,
           &v14,
           &v12);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v15[0] = &v21;
      v15[1] = &v19;
      v15[2] = &v14;
      v9 = DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(this, (__int64)v15);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v11 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v10 = 539LL;
    }
    else
    {
      v10 = 525LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v9);
LABEL_10:
    wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset((__int64)v16);
    return v7;
  }
  return result;
}
