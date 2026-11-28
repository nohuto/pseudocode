/*
 * XREFs of ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1805401D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x18017A2C8 (--0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CConnectionPointEnum::Clone(CConnectionPointEnum *this, struct IEnumConnections **a2)
{
  CConnectionPointEnum *v4; // rax

  v4 = (CConnectionPointEnum *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v4 = CConnectionPointEnum::CConnectionPointEnum(v4, *((struct CConnectionPoint **)this + 2), *((_DWORD *)this + 6));
  *a2 = (struct IEnumConnections *)v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
