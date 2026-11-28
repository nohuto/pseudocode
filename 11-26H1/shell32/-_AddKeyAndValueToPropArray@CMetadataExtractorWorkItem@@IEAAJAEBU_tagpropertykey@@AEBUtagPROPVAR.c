/*
 * XREFs of ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x18039AD60
 * Callers:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180192240 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x18039ACE0 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18039B3E4 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(
        CMetadataExtractorWorkItem *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        __int64 a4,
        int a5)
{
  int v8; // ebx

  if ( a3->vt || (v8 = -2147467259, (a4 & 0x20) == 0) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 12) + 40LL))(
           *((_QWORD *)this + 12),
           a2,
           a3,
           a4);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD))(**((_QWORD **)this + 10) + 88LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a5 != 0 ? 3 : 0);
      if ( v8 < 0 )
        (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 12) + 64LL))(
          *((_QWORD *)this + 12),
          a2);
    }
  }
  return (unsigned int)v8;
}
