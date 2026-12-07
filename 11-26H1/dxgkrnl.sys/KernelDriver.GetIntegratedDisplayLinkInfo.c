/*
 * XREFs of ?GetIntegratedDisplayLinkInfo@KernelDriver@@UEBAJAEAU_DXGK_MONITORLINKINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall KernelDriver::GetIntegratedDisplayLinkInfo(KernelDriver *this, struct _DXGK_MONITORLINKINFO *a2)
{
  _QWORD *ChildDescriptor; // rax
  __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // ecx
  __int64 result; // rax

  ChildDescriptor = DpiFdoGetChildDescriptor(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 216LL) + 64LL),
                      *((_DWORD *)this + 8));
  if ( ChildDescriptor && (v4 = ChildDescriptor[13]) != 0 )
  {
    *(_DWORD *)(v3 + 4) = *(_DWORD *)(v4 + 64);
    v5 = *(_DWORD *)(ChildDescriptor[13] + 124LL);
    result = 0LL;
    *(_DWORD *)(v3 + 8) = v5;
  }
  else
  {
    *(_QWORD *)(v3 + 4) = 0LL;
    return ChildDescriptor != 0LL ? -1071841279 : -1073741811;
  }
  return result;
}
