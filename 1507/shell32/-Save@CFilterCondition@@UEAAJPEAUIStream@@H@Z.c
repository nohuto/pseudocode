/*
 * XREFs of ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x180520FD0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     IUnknown_SaveToStream @ 0x1800BE4AC (IUnknown_SaveToStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_SaveKnownImplToStream @ 0x180556DEC (IUnknown_SaveKnownImplToStream.c)
 */

__int64 __fastcall CFilterCondition::Save(CFilterCondition *this, struct IStream *a2, unsigned int a3)
{
  int v6; // esi
  OLECHAR *v7; // r8
  IStream *v8; // rax
  IStream *v9; // rdi
  _DWORD *v10; // rax
  IStream *v11; // rax
  IStream *v12; // rdi
  unsigned int v13; // ebx
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // rax
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-18h] BYREF

  v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v6 >= 0 )
  {
    v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"Name", *((BSTR *)this + 3));
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (OLECHAR *)*((_QWORD *)this + 4);
    if ( v7 )
      v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"InFolder", v7);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WritePropertyKey((IPropertyBag *)ppv, L"Key", (const PROPERTYKEY *const)this + 2);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Type", *((_DWORD *)this + 15));
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = SHCreateMemStream(0LL, 0);
    v9 = v8;
    if ( !v8 )
      goto LABEL_16;
    v6 = IUnknown_SaveKnownImplToStream(v8);
    if ( v6 >= 0 )
    {
      IStream_Reset(v9);
      v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Condition", v9);
    }
    ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
    if ( v6 < 0 )
      goto LABEL_25;
    v10 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v10 )
      LODWORD(v10) = *v10;
    pv = (unsigned int)v10;
    if ( (_DWORD)v10 )
    {
      v11 = SHCreateMemStream(0LL, 0);
      v12 = v11;
      if ( !v11 )
      {
LABEL_16:
        v6 = -2147024882;
LABEL_25:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v6;
      }
      v13 = 0;
      v6 = IStream_Write(v11, &pv, 4u);
      if ( pv )
      {
        while ( v6 >= 0 )
        {
          Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v13++);
          v6 = IUnknown_SaveToStream((__int64)v12, a3, Ptr);
          if ( v13 >= pv )
            goto LABEL_20;
        }
      }
      else
      {
LABEL_20:
        if ( v6 >= 0 )
        {
          IStream_Reset(v12);
          v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Filters", v12);
        }
      }
      ((void (__fastcall *)(IStream *))v12->lpVtbl->Release)(v12);
    }
    if ( v6 >= 0 )
      v6 = IUnknown_SaveToStream((__int64)a2, a3, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv);
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
