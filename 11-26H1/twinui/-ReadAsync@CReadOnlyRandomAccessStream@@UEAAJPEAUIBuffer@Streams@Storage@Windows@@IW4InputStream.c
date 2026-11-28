/*
 * XREFs of ?ReadAsync@CReadOnlyRandomAccessStream@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@IW4InputStreamOptions@345@PEAPEAU?$IAsyncOperationWithProgress@PEAUIBuffer@Streams@Storage@Windows@@I@Foundation@5@@Z @ 0x180124F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::ReadAsync(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, _QWORD **); // rbx
  int v11; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = *(_QWORD *)(a1 + 72);
  v10 = *(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v11 = v10(v9, &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da, &a5);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _QWORD *))(*a5 + 48LL))(a5, a2, a3, a4, v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v11;
}
