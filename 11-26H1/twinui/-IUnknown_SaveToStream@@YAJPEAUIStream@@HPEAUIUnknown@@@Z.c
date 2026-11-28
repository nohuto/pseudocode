/*
 * XREFs of ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1802AFDD4
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1802B11A0 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SaveToStream(struct IStream *a1, unsigned int a2, struct IUnknown *a3)
{
  IUnknown_vtbl *v3; // rax
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3->__vftable;
  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
         a3,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
