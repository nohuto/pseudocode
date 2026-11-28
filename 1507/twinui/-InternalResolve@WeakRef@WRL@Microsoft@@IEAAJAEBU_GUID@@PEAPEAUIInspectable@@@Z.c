/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801BC1A4
 * Callers:
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180021390 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC228 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  int v6; // ebx

  *a3 = 0LL;
  if ( !*this )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)*this + 24LL))(
         *this,
         a2,
         a3);
  if ( v6 >= 0 && !*a3 )
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this);
  return (unsigned int)v6;
}
