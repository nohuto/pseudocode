/*
 * XREFs of ?IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z @ 0x1804C9C54
 * Callers:
 *     CreateSimplePropertyChangeFromUnknown @ 0x1804CBC24 (CreateSimplePropertyChangeFromUnknown.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetPropertyKey(struct IUnknown *a1, struct _tagpropertykey *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23,
         &v7) < 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v8);
    if ( v5 < 0 )
    {
      *a2 = PKEY_Null;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 32LL))(v7, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
