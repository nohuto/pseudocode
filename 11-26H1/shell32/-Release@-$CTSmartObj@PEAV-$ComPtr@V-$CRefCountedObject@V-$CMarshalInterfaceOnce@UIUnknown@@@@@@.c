/*
 * XREFs of ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x18052BF70
 * Callers:
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x18052BE14 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805463A0 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x18054650C (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      8LL,
      *((_QWORD *)v1 - 1),
      (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
    operator delete(v2, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v2 + 8));
  }
}
