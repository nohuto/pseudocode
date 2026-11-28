/*
 * XREFs of ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x1802431C0
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180039264 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(_QWORD *a1)
{
  PVOID AllocationBase; // rax
  unsigned int v2; // ebx
  DWORD LastError; // eax
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-38h] BYREF

  AllocationBase = (PVOID)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule;
  v2 = 0;
  if ( CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule )
    goto LABEL_5;
  if ( VirtualQuery(
         CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle,
         &Buffer,
         0x30uLL) )
  {
    AllocationBase = Buffer.AllocationBase;
    CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule = (__int64)Buffer.AllocationBase;
LABEL_5:
    *a1 = AllocationBase;
    goto LABEL_6;
  }
  LastError = GetLastError();
  v2 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
