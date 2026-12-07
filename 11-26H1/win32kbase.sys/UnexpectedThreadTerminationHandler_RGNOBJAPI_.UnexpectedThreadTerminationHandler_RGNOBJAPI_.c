/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VRGNOBJAPI@@@@QEAA@XZ
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<RGNOBJAPI>::UnexpectedThreadTerminationHandler<RGNOBJAPI>(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v1 = a1 - 8;
  *(_OWORD *)a1 = 0LL;
  if ( !a1 )
  {
    v1 = 0LL;
  }
  *(_OWORD *)(a1 + 16) = 0LL;
  if ( !a1 )
  {
    return a1;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( !CurrentThreadWin32Thread || (v4 = *CurrentThreadWin32Thread) == 0 )
  {
    *(_QWORD *)(a1 + 16) = v1;
    *(_QWORD *)(a1 + 24) = UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic;
LABEL_7:
    *(_QWORD *)(a1 + 8) = a1;
    *(_QWORD *)a1 = a1;
    return a1;
  }
  *(_QWORD *)(a1 + 16) = v1;
  *(_QWORD *)(a1 + 24) = UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic;
  v6 = v4 + 8;
  if ( !v6 )
  {
    goto LABEL_7;
  }
  v7 = (_QWORD *)(v6 + 88);
  v8 = *(_QWORD *)(v6 + 88);
  if ( *(_QWORD **)(v8 + 8) != v7 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(v8 + 8) = a1;
  *v7 = a1;
  return a1;
}
