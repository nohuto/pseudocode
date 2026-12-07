/*
 * XREFs of ??1OneApplicationPage@@QEAA@XZ
 * Callers:
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 * Callees:
 *     <none>
 */

void __fastcall OneApplicationPage::~OneApplicationPage(PVOID *BaseAddress)
{
  bool v1; // zf
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF

  v1 = *BaseAddress == 0LL;
  RegionSize = 4096LL;
  if ( !v1 )
  {
    MmUnsecureVirtualMemory(BaseAddress[1]);
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, &RegionSize, 0x8000u);
  }
}
