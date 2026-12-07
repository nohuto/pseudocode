/*
 * XREFs of IsDesktopBrowser
 * Callers:
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsDesktopBrowser(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return 1;
  }
  return v1;
}
