/*
 * XREFs of ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 * Callers:
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CBasePTPEngine::SendEtwOutput(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 result; // rax

  v3 = *(_DWORD *)(a3 + 16);
  v4 = a1 + 1068;
  *(_OWORD *)(a1 + 1076) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 1092) = v3;
  *(_DWORD *)(a1 + 1072) = a2;
  v5 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)v4 = 1;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 8LL))(v5, v4);
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  return result;
}
