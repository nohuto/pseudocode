/*
 * XREFs of ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CConnectionPointEnum::Clone(CConnectionPointEnum *this, struct IEnumConnections **a2)
{
  CConnectionPointEnum *v4; // rax

  v4 = (CConnectionPointEnum *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4 = CConnectionPointEnum::CConnectionPointEnum(v4, *((struct CConnectionPoint **)this + 2), *((_DWORD *)this + 6));
  }
  *a2 = (struct IEnumConnections *)v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
