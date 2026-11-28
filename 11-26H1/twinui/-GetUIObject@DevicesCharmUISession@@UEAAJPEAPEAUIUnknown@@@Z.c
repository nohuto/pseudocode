/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802FA210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetUIObject(DevicesCharmUISession *this, struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  struct IUnknown *v4; // rax

  v2 = (struct IUnknown **)((char *)this + 72);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 9);
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0LL ? 0x8000FFFF : 0;
}
