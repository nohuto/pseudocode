/*
 * XREFs of ?GetIntegratedDisplayIntendedUsage@KernelDriver@@UEBAJPEAW4_DXGK_DISPLAY_USAGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall KernelDriver::GetIntegratedDisplayIntendedUsage(KernelDriver *this, enum _DXGK_DISPLAY_USAGE *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  _QWORD *ChildDescriptor; // rax
  _BYTE *v5; // r10
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    ChildDescriptor = DpiFdoGetChildDescriptor(
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 216LL) + 64LL),
                        *((_DWORD *)this + 8));
    if ( ChildDescriptor && (v6 = ChildDescriptor[13]) != 0 )
    {
      *v5 = *(_BYTE *)(v6 + 121);
      return 0LL;
    }
    else
    {
      *v5 = 0;
      return ChildDescriptor != 0LL ? -1071841279 : -1073741811;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    result = 3221225664LL;
    WdLogGlobalForLineNumber = 117;
  }
  return result;
}
