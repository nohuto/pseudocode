/*
 * XREFs of ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x180470E90
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x180470130 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetStateFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        __int64 a2,
        unsigned int *a3)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 *v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, __int64 **))lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    (*(void (__fastcall **)(__int64 *, unsigned int *))(*v10 + 96))(v10, a3);
    v7 = *v6;
    v11 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 72))(v6, &v11);
    if ( v5 >= 0 )
    {
      if ( (v11 & 0x40) != 0 )
      {
        v8 = 16;
      }
      else
      {
        v8 = 0;
        if ( (v11 & 0x80u) == 0 )
          v8 = (v11 & 0x100) != 0 ? 128 : 256;
      }
      *a3 |= v8;
    }
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  return (unsigned int)v5;
}
