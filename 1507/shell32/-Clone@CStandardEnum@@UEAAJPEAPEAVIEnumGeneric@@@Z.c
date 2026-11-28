/*
 * XREFs of ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18050DD20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18050DB94 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 *     ?QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050DFE0 (-QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x18050E040 (-Release@CStandardEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CStandardEnum::Clone(CStandardEnum *this, struct IEnumGeneric **a2)
{
  int Interface; // esi
  CStandardEnum *v5; // rcx
  CStandardEnum *v6; // rdi

  *a2 = 0LL;
  Interface = -2147024882;
  v5 = (CStandardEnum *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CStandardEnum::CStandardEnum(
           v5,
           (const struct _GUID *)((char *)this + 12),
           0,
           *((_DWORD *)this + 7),
           *((_DWORD *)this + 8),
           *((void **)this + 6),
           *((void (**)(void *, const void *, unsigned int))this + 8));
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CStandardEnum::QueryInterface(v6, (const struct _GUID *)((char *)this + 12), (void **)a2);
    if ( Interface >= 0 )
    {
      *((_DWORD *)v6 + 9) = *((_DWORD *)this + 9);
      *((_QWORD *)v6 + 7) = this;
      ++*((_DWORD *)this + 2);
    }
    CStandardEnum::Release(v6);
  }
  return (unsigned int)Interface;
}
