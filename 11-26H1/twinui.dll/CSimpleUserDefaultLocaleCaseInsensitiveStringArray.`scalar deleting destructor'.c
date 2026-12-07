/*
 * XREFs of ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSimpleUserDefaultLocaleCaseInsensitiveStringArray *__fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
