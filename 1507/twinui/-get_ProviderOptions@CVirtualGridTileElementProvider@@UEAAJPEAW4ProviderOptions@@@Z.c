/*
 * XREFs of ?get_ProviderOptions@CVirtualGridTileElementProvider@@UEAAJPEAW4ProviderOptions@@@Z @ 0x180306540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::get_ProviderOptions(
        CVirtualGridTileElementProvider *this,
        enum ProviderOptions *a2)
{
  __int64 result; // rax
  __int64 v3; // rsi

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v3 = *((_QWORD *)this + 37);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, enum ProviderOptions *))(*(_QWORD *)v3 + 24LL))(
             *((_QWORD *)this + 37),
             a2);
  *a2 = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return result;
}
