/*
 * XREFs of ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 * Callers:
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     DirectComposition::Memory::AllocateAndClear_1
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CSynchronizationManager::Initialize(
        DirectComposition::CSynchronizationManager *this)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rdi
  NTSTATUS v4; // ebx
  RTL_GENERIC_TABLE *v6; // rax
  RTL_GENERIC_TABLE *v7; // rdi

  v2 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v3 = v2;
  if ( !v2 )
  {
    return (unsigned int)-1073741801;
  }
  memset(v2, 0, sizeof(_ERESOURCE));
  v4 = ExInitializeResourceLite(v3);
  if ( v4 < 0 )
  {
    GreDeleteFastMutex((char *)v3);
    return (unsigned int)v4;
  }
  *(_QWORD *)this = v3;
  v6 = (RTL_GENERIC_TABLE *)DirectComposition::Memory::AllocateAndClear_1(0x48uLL);
  v7 = v6;
  if ( v6 )
  {
    RtlInitializeGenericTable(
      v6,
      DirectComposition::CGenericTable<unsigned __int64,DirectComposition::CSyncData,1702052676,0>::CompareTableEntries,
      (PRTL_GENERIC_ALLOCATE_ROUTINE)DirectComposition::CGenericTable<unsigned __int64,DirectComposition::CSyncData,1702052676,0>::AllocateTableEntry,
      rimUserMemAllocNodeFree,
      0LL);
    *((_QWORD *)this + 1) = v7;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
