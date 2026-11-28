/*
 * XREFs of ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180244DD8
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180244F00 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z @ 0x180244E70 (-Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  HRESULT result; // eax
  int i; // ebx
  RECOVERY_ENTRY *ItemPtr; // rax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  if ( *a1 )
    pv = *(_DWORD *)*a1;
  else
    pv = 0;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*a1, i);
    result = RECOVERY_ENTRY::Save(ItemPtr, a2);
  }
  return result;
}
