/*
 * XREFs of ?Create@PROPLISTVIEWDATA@@SAJPEAUIPropertyStoreCapabilities@@PEAUIPropertyDescription@@PEAUIPropertyValue@@PEAPEAU1@@Z @ 0x18037CB5C
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x18037D680 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PROPLISTVIEWDATA::Create(
        struct IPropertyStoreCapabilities *a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown ***a4)
{
  int v8; // r15d
  IUnknown **v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  IUnknown **ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-40h] BYREF
  IID rclsid; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x30uLL, (void **)&ppunk);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = ppunk;
  IUnknown_Set(ppunk, a2);
  IUnknown_Set(v9 + 2, a3);
  *((_BYTE *)v9 + 40) = 0;
  ((void (__fastcall *)(IUnknown *, __int64, unsigned int *))a2->lpVtbl[2].Release)(a2, 514LL, &v16);
  v10 = (unsigned __int8)(v16 & 2) >> 1;
  *((_BYTE *)v9 + 41) = (unsigned __int8)(v16 & 2) >> 1;
  if ( (_BYTE)v10 )
  {
    v11 = (v16 >> 9) & 1;
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IUnknown *, _BYTE *))a2->lpVtbl[1].QueryInterface)(a2, v18) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(struct IPropertyStoreCapabilities *, _BYTE *))a1->lpVtbl->IsPropertyWritable)(
            a1,
            v18);
    *((_BYTE *)v9 + 41) = v11 != 0;
    LOBYTE(v11) = v11 == 0;
LABEL_6:
    *((_BYTE *)v9 + 42) = v11;
  }
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &punk);
  if ( v8 >= 0 )
  {
    IUnknown_Set(v9 + 1, punk);
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, IID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rclsid) >= 0 )
    {
      v12 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 && CoCreateInstance(&rclsid, 0LL, 1u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, (LPVOID *)&ppunk) >= 0 )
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
