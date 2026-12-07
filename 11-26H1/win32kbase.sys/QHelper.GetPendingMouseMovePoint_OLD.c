/*
 * XREFs of ?GetPendingMouseMovePoint_OLD@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 * Callers:
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 *     UserIsCurrentThreadDesktopComposed
 */

__int64 __fastcall QHelper::GetPendingMouseMovePoint_OLD(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 Queue; // rdi
  __int64 v6; // r8
  __int64 v7; // xmm0_8
  int v8; // eax
  _DWORD *v9; // rax
  _DWORD v11[6]; // [rsp+20h] [rbp-18h] BYREF

  Queue = CInputDest::GetQueue(a2, 2);
  if ( Queue && (unsigned int)UserIsCurrentThreadDesktopComposed(v4) )
  {
    v7 = *(_QWORD *)(Queue + 208);
    v8 = *(_DWORD *)(Queue + 216);
  }
  else
  {
    v9 = anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(v11, v3, v6);
    v7 = *(_QWORD *)v9;
    v8 = v9[2];
  }
  *(_QWORD *)a1 = v7;
  *(_DWORD *)(a1 + 8) = v8;
  return a1;
}
