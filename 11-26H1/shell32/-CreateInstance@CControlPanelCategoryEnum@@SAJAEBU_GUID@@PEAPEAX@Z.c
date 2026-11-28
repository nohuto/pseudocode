/*
 * XREFs of ?CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FF52C
 * Callers:
 *     ?EnumObjects@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803FF5D0 (-EnumObjects@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CEnumIDListBase@@IEAA@XZ @ 0x180331C34 (--0CEnumIDListBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryEnum::CreateInstance(const struct _GUID *a1, void **a2)
{
  CEnumIDListBase *v3; // rax
  CEnumIDListBase *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = (CEnumIDListBase *)operator new(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    CEnumIDListBase::CEnumIDListBase(v3);
    *((_DWORD *)v4 + 8) = 0;
    *((_QWORD *)v4 + 2) = &CControlPanelCategoryEnum::`vftable'{for `IEnumIDList'};
    *(_QWORD *)v4 = &CControlPanelCategoryEnum::`vftable'{for `CObjectWithSite'};
    v5 = ((__int64 (__fastcall *)(CEnumIDListBase *, GUID *, void **))CControlPanelCategoryEnum::`vftable'{for `CObjectWithSite'})(
           v4,
           &GUID_000214f2_0000_0000_c000_000000000046,
           a2);
    (*(void (__fastcall **)(CEnumIDListBase *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
