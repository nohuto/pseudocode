/*
 * XREFs of IopDuplicateDetection
 * Callers:
 *     IoReportDetectedDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 *     IopQueryResourceHandlerInterface
 */

__int64 __fastcall IopDuplicateDetection(unsigned int a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *LegacyBusDeviceNode; // rax
  __int64 *v9; // rdi
  unsigned int v10; // ebx
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  v12[0] = 0LL;
  *a4 = 0LL;
  LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a1, a2);
  if ( !LegacyBusDeviceNode )
  {
    return 3221225488LL;
  }
  if ( (int)IopQueryResourceHandlerInterface(3, LegacyBusDeviceNode[4], 0, &P) < 0 )
  {
    return 3221225488LL;
  }
  v9 = (__int64 *)P;
  if ( !P )
  {
    return 3221225488LL;
  }
  if ( (int)guard_dispatch_icall_no_overrides(*((_QWORD *)P + 1), a1, a2, a3, v12) >= 0 && v12[0] )
  {
    *a4 = *(_QWORD *)(*(_QWORD *)(v12[0] + 312LL) + 40LL);
    v10 = 0;
  }
  else
  {
    v10 = -1073741808;
  }
  guard_dispatch_icall_no_overrides(v9[1]);
  ExFreePoolWithTag(v9, 0);
  return v10;
}
