/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180060950
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18005CA1C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??_GCMenuBandMetrics@@AEAAPEAXI@Z @ 0x1800608C0 (--_GCMenuBandMetrics@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 29))-- == 1;
  result = *((unsigned int *)this + 29);
  if ( v1 )
  {
    CMenuBandMetrics::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
