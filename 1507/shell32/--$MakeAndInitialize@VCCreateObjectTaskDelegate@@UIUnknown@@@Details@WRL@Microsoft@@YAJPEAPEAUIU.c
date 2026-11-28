/*
 * XREFs of ??$MakeAndInitialize@VCCreateObjectTaskDelegate@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803B6628
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B68E0 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCreateObjectTaskDelegate@@QEAA@XZ @ 0x1803B67A8 (--0CCreateObjectTaskDelegate@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCreateObjectTaskDelegate,IUnknown>(_QWORD *a1)
{
  CCreateObjectTaskDelegate *v2; // rax
  CCreateObjectTaskDelegate *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CCreateObjectTaskDelegate *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCreateObjectTaskDelegate::CCreateObjectTaskDelegate(v2);
    v4 = (**(__int64 (__fastcall ***)(CCreateObjectTaskDelegate *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CCreateObjectTaskDelegate *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
