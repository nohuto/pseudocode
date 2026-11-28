/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800D9270
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800D7FB4 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??1CMenuBandMetrics@@AEAA@XZ @ 0x1800D92A4 (--1CMenuBandMetrics@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 29))-- == 1;
  result = *((unsigned int *)this + 29);
  if ( v1 )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
    return 0LL;
  }
  return result;
}
