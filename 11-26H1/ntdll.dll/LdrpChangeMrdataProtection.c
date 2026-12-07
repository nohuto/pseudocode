/*
 * XREFs of LdrpChangeMrdataProtection
 * Callers:
 *     LdrProtectMrdata
 * Callees:
 *     LdrpLocateMrdata
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpChangeMrdataProtection(ULONG a1)
{
  NTSTATUS result; // eax
  ULONG NewProtection; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp+18h] BYREF

  NewProtection = a1;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  if ( !LdrpMrdataBase )
  {
    LdrpLocateMrdata();
  }
  BaseAddress = (PVOID)LdrpMrdataBase;
  RegionSize = LdrpMrdataSize;
  result = ZwProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             &RegionSize,
             NewProtection,
             &NewProtection);
  if ( result < 0 )
  {
    __fastfail(5u);
  }
  return result;
}
