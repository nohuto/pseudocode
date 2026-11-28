/*
 * XREFs of ?Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIPropertyValue@@PEAPEAU1@@Z @ 0x1804316E4
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x180432244 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PROPLISTVIEWDATA::Create(
        struct IPropertyStoreCapabilities *a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown ***a4)
{
  int v8; // esi
  IUnknown **v9; // rbx
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  char v11; // cl
  struct IPropertyDescriptionVtbl *v12; // rax
  int v13; // eax
  bool v14; // al
  struct IPropertyDescriptionVtbl *v15; // rax
  IUnknown **ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  int v19; // [rsp+40h] [rbp-40h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h] BYREF
  int v22; // [rsp+68h] [rbp-18h]

  *a4 = 0LL;
  ppunk = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x30uLL, (void **)&ppunk);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = ppunk;
  IUnknown_Set(ppunk, a2);
  IUnknown_Set(v9 + 2, a3);
  *((_BYTE *)v9 + 40) = 0;
  lpVtbl = (struct IPropertyDescriptionVtbl *)a2->lpVtbl;
  v19 = 0;
  ((void (__fastcall *)(IUnknown *, __int64, int *))lpVtbl->GetTypeFlags)(a2, 514LL, &v19);
  v11 = v19;
  *((_BYTE *)v9 + 41) = (v19 & 2) != 0;
  if ( (v11 & 2) != 0 )
  {
    v14 = (v19 & 0x200) != 0;
    goto LABEL_6;
  }
  v22 = 0;
  v12 = (struct IPropertyDescriptionVtbl *)a2->lpVtbl;
  v21 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, __int128 *))v12->GetPropertyKey)(a2, &v21) >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(struct IPropertyStoreCapabilities *, __int128 *))a1->lpVtbl->IsPropertyWritable)(
            a1,
            &v21);
    *((_BYTE *)v9 + 41) = v13 != 0;
    v14 = v13 == 0;
LABEL_6:
    *((_BYTE *)v9 + 42) = v14;
  }
  v15 = (struct IPropertyDescriptionVtbl *)a2->lpVtbl;
  punk = 0LL;
  rguid1 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v15->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &punk);
  if ( v8 >= 0 )
  {
    IUnknown_Set(v9 + 1, punk);
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rguid1) >= 0
      && !IsEqualGUID(&rguid1, &GUID_NULL) )
    {
      ppunk = 0LL;
      if ( CoCreateInstance(&rguid1, 0LL, 1u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, (LPVOID *)&ppunk) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown **, IUnknown *, _QWORD))(*ppunk)[3].lpVtbl)(ppunk, punk, 0LL) >= 0 )
          ((void (__fastcall *)(IUnknown **, GUID *, IUnknown **))(*ppunk)->lpVtbl)(
            ppunk,
            &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
            v9 + 4);
        ((void (__fastcall *)(IUnknown **))(*ppunk)[2].lpVtbl)(ppunk);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  *a4 = v9;
  return (unsigned int)v8;
}
