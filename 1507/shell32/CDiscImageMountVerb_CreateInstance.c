/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x1802CF980
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180125E80 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x1802CDB30 (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CF400 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CDiscImageMountVerb *v5; // rax
  CDiscImageMountVerb *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CDiscImageMountVerb *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CDiscImageMountVerb::CDiscImageMountVerb(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CDiscImageMountVerb::QueryInterface(v6, a2, a3);
    CExecuteCommandBase::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
