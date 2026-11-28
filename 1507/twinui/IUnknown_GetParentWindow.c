/*
 * XREFs of IUnknown_GetParentWindow @ 0x180515E48
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x180273970 (-SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall IUnknown_GetParentWindow(IUnknown *a1, HWND *a2)
{
  volatile int *v3; // rdx
  HRESULT Window; // ebx
  void *ppv; // [rsp+30h] [rbp+8h] BYREF
  CDuiRefThread *v7; // [rsp+40h] [rbp+18h] BYREF

  ppv = a1;
  v7 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window >= 0 || IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      a1 = (IUnknown *)ppv;
    }
    else
    {
      SafeRelease<IUnknown>(&v7, v3);
      a1 = (IUnknown *)ppv;
      v7 = (CDuiRefThread *)ppv;
    }
  }
  while ( a1 && Window < 0 );
  SafeRelease<IUnknown>(&v7, v3);
  return (unsigned int)Window;
}
