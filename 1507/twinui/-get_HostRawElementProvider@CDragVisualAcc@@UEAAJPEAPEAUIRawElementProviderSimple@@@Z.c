/*
 * XREFs of ?get_HostRawElementProvider@CDragVisualAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1804E05C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CDragVisualAcc::get_HostRawElementProvider(
        CDragVisualAcc *this,
        struct IRawElementProviderSimple **a2)
{
  __int64 v3; // rdi
  HRESULT result; // eax
  HWND v5; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 8);
  result = -2147220991;
  if ( v3 )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 112LL))(*((_QWORD *)this + 8));
    return UiaHostProviderFromHwnd(v5, a2);
  }
  return result;
}
