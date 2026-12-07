/*
 * XREFs of EngAllocSectionMem
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     Win32CreateSection
 */

PVOID __fastcall EngAllocSectionMem(__int64 *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  void *v5; // rcx
  PVOID result; // rax
  PVOID MappedBase; // [rsp+50h] [rbp-28h] BYREF
  _DWORD v8[2]; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  ViewSize[0] = 0LL;
  v3 = a2;
  if ( !(_DWORD)a3 )
  {
    return 0LL;
  }
  v8[0] = a3;
  v8[1] = 0;
  if ( (int)Win32CreateSection(a1, a2, a3, (__int64)v8) < 0 )
  {
    return 0LL;
  }
  v5 = (void *)*a1;
  MappedBase = 0LL;
  if ( MmMapViewInSessionSpace(v5, &MappedBase, ViewSize) >= 0 )
  {
    result = MappedBase;
  }
  else
  {
    ObfDereferenceObject((PVOID)*a1);
    result = 0LL;
    MappedBase = 0LL;
    *a1 = 0LL;
  }
  if ( (v3 & 1) != 0 )
  {
    if ( result )
    {
      memset(result, 0, LODWORD(ViewSize[0]));
      return MappedBase;
    }
  }
  return result;
}
