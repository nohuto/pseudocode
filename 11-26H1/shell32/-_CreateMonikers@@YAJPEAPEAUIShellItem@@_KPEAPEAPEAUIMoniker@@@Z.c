/*
 * XREFs of ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x180543FC8
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180543DC8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x1805440A8 (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateMonikers(struct IShellItem **a1, unsigned __int64 a2, struct IMoniker ***a3)
{
  struct IMoniker **v3; // rsi
  void *v7; // rcx
  HRESULT FileMoniker; // ebx
  HRESULT v9; // eax
  unsigned __int64 i; // rdi
  struct IShellItem *v11; // rcx
  LPCOLESTR lpszPathName; // [rsp+58h] [rbp+10h] BYREF
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  lpszPathName = 0LL;
  FileMoniker = ULongLongMult((unsigned int)a2, 8uLL, (unsigned __int64 *)&lpszPathName);
  if ( FileMoniker >= 0 )
  {
    v9 = CTLocalAllocPolicy::Alloc(v7, 64, (SIZE_T)lpszPathName, &v14);
    v3 = (struct IMoniker **)v14;
    FileMoniker = v9;
  }
  if ( FileMoniker >= 0 )
  {
    for ( i = 0LL; i < a2; ++i )
    {
      v11 = a1[i];
      lpszPathName = 0LL;
      FileMoniker = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCOLESTR *))v11->lpVtbl->GetDisplayName)(
                      v11,
                      2147647488LL,
                      &lpszPathName);
      if ( FileMoniker >= 0 )
      {
        FileMoniker = CreateFileMoniker(lpszPathName, &v3[i]);
        CoTaskMemFree((LPVOID)lpszPathName);
      }
      if ( FileMoniker < 0 )
      {
        _FreeMonikers(v3, a2);
        return (unsigned int)FileMoniker;
      }
    }
    *a3 = v3;
  }
  return (unsigned int)FileMoniker;
}
