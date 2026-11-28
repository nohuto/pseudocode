/*
 * XREFs of ?Close@CReadOnlyRandomAccessStream@@UEAAJXZ @ 0x180123910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::Close(CReadOnlyRandomAccessStream *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 7);
  v5 = 0LL;
  v2 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  v3 = v2(v1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  return (unsigned int)v3;
}
