/*
 * XREFs of DirectComposition::Memory::AllocateAndClear
 * Callers:
 *     ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?VisualCaptureBits@CApplicationChannel@DirectComposition@@QEAAJIHHIIW4DXGI_FORMAT@@PEAX1@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

PVOID __fastcall DirectComposition::Memory::AllocateAndClear(SIZE_T a1, unsigned int a2, char a3)
{
  if ( a3 )
  {
    return Win32AllocPoolWithQuotaZInitImpl(a1, a1, a2);
  }
  else
  {
    return Win32AllocPoolZInitImpl(256LL, a1, a2);
  }
}
