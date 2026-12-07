/*
 * XREFs of SmmSetAdlBaseAddress
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     DxgkLogInternalTriageEvent
 */

ULONG __fastcall SmmSetAdlBaseAddress(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  const struct SYSMM_LOGICAL_BLOCK *v4; // rcx
  __int64 v6; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 QuadPart; // rcx
  unsigned __int64 v9; // rcx

  v4 = *(const struct SYSMM_LOGICAL_BLOCK **)(a1 + 24);
  v6 = a4;
  if ( v4 )
  {
    PhysicalAddress.QuadPart = SmmGetLogicalAddress(v4);
    v9 = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
  }
  else
  {
    PhysicalAddress.LowPart = *(_DWORD *)(a2 + 44) & 0x1E;
    if ( PhysicalAddress.LowPart == 10 )
    {
      PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(a2 + 8));
      QuadPart = PhysicalAddress.QuadPart;
    }
    else if ( PhysicalAddress.LowPart == 6 )
    {
      QuadPart = *(_QWORD *)(a2 + 8);
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 682;
      PhysicalAddress.LowPart = DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0", 682LL, 0LL, 0LL, 0LL, 0LL);
      QuadPart = 0LL;
    }
    v9 = QuadPart >> 12;
  }
  *(_QWORD *)(a3 + 16) = v9 + v6;
  return PhysicalAddress.LowPart;
}
