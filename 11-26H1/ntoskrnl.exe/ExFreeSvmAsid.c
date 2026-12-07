/*
 * XREFs of ExFreeSvmAsid
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExpFreeAsid
 *     ExpSvmDereferenceDevice
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 */

void ExFreeSvmAsid()
{
  _KPROCESS *Process; // rdi
  unsigned int v1; // r14d
  unsigned int v2; // ebp
  __int64 v3; // r13
  __int64 v4; // r12
  unsigned __int64 *v5; // r15
  unsigned __int64 *v6; // rsi
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // rbx
  _QWORD *P; // [rsp+70h] [rbp+8h]

  Process = KeGetCurrentThread()->ApcState.Process;
  v1 = Process[3].ActiveGroupPadding[0];
  v2 = HIDWORD(Process[4].Padding[0]);
  if ( !v1 && !v2 )
  {
    return;
  }
  v3 = 0LL;
  v4 = 0LL;
  if ( v1 )
  {
    v3 = Process[3].ActiveGroupPadding[1];
    --v1;
  }
  if ( v2 )
  {
    v4 = Process[4].Padding[1];
    --v2;
  }
  v5 = &Process[3].Padding[1];
  v6 = (unsigned __int64 *)Process[3].Padding[1];
  if ( (unsigned __int64 *)v6[1] != &Process[3].Padding[1] )
  {
LABEL_21:
    __fastfail(3u);
  }
  v7 = *v6;
  while ( 1 )
  {
    if ( *(unsigned __int64 **)(v7 + 8) != v6 )
    {
      goto LABEL_21;
    }
    *v5 = v7;
    *(_QWORD *)(v7 + 8) = v5;
    if ( v6 == v5 )
    {
      break;
    }
    v8 = (_QWORD *)v6[2];
    P = v8;
    if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = v3;
      if ( *((_BYTE *)v6 + 24) )
      {
        v11 = v4;
      }
      guard_dispatch_icall_no_overrides(v11, P[22]);
      v10 = P;
      v9 = v11;
    }
    else
    {
      if ( v3 )
      {
        guard_dispatch_icall_no_overrides(v3, v8[22]);
        ExpSvmDereferenceDevice(v8, v3);
      }
      if ( !v4 )
      {
        goto LABEL_20;
      }
      guard_dispatch_icall_no_overrides(v4, v8[22]);
      v9 = v4;
      v10 = v8;
    }
    ExpSvmDereferenceDevice(v10, v9);
LABEL_20:
    ExFreePoolWithTag(v6, 0);
    v6 = (unsigned __int64 *)Process[3].Padding[1];
    v7 = *v6;
    if ( (unsigned __int64 *)v6[1] != v5 )
    {
      goto LABEL_21;
    }
  }
  if ( v1 )
  {
    guard_dispatch_icall_no_overrides(v3);
    Process[3].ActiveGroupPadding[1] = 0LL;
    ExpFreeAsid(v1, Process);
  }
  if ( v2 )
  {
    guard_dispatch_icall_no_overrides(v4);
    Process[4].Padding[1] = 0LL;
    ExpFreeAsid(v2, Process);
  }
}
