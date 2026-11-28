/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801F6B90
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801F4844 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801F5ABC (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801F6D34 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_SetDevicePathFromDeviceHandler(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 51) + 152LL))(*((_QWORD *)this + 51), &pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID))(*(_QWORD *)a2 + 128LL))(a2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
