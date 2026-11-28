/*
 * XREFs of ??$MakeAndInitialize@VCCreateObjectTaskServer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803B66B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B6980 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCreateObjectTaskServer@@QEAA@XZ @ 0x1803B6814 (--0CCreateObjectTaskServer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCreateObjectTaskServer,IUnknown>(_QWORD *a1)
{
  CCreateObjectTaskServer *v2; // rax
  CCreateObjectTaskServer *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CCreateObjectTaskServer *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCreateObjectTaskServer::CCreateObjectTaskServer(v2);
    v4 = (**(__int64 (__fastcall ***)(CCreateObjectTaskServer *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CCreateObjectTaskServer *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
