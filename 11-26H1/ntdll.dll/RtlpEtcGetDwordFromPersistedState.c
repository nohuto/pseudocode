/*
 * XREFs of RtlpEtcGetDwordFromPersistedState
 * Callers:
 *     RtlpEcReadPolicyState
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpGetPersistedRegistryLocation
 *     RtlpSysVolFree
 *     RtlStringCchPrintfW
 */

__int64 __fastcall RtlpEtcGetDwordFromPersistedState(
        const WCHAR *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int PersistedRegistryLocation; // ebx
  unsigned __int64 v9; // rbx
  wchar_t *Atom; // rax
  WCHAR *v11; // rdi
  int v13; // [rsp+30h] [rbp-18h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-10h] BYREF

  BaseAddress = 0LL;
  v13 = 0;
  PersistedRegistryLocation = RtlpGetPersistedRegistryLocation(a1, a2, (WCHAR **)&BaseAddress, &v13);
  if ( PersistedRegistryLocation >= 0 )
  {
    v9 = (unsigned int)(a3 + v13);
    Atom = (wchar_t *)RtlpAllocateAtom(2 * v9);
    v11 = Atom;
    if ( Atom )
    {
      PersistedRegistryLocation = RtlStringCchPrintfW(Atom, v9, L"%s%s", BaseAddress, a4);
      if ( PersistedRegistryLocation >= 0 )
      {
        PersistedRegistryLocation = RtlpEtcGetDwordFromRegistry(v11, a5, a6);
      }
      RtlpSysVolFree(v11);
    }
    else
    {
      PersistedRegistryLocation = -1073741801;
    }
  }
  if ( BaseAddress )
  {
    RtlpSysVolFree(BaseAddress);
  }
  return (unsigned int)PersistedRegistryLocation;
}
