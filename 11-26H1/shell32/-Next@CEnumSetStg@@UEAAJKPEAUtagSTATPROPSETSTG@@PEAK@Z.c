/*
 * XREFs of ?Next@CEnumSetStg@@UEAAJKPEAUtagSTATPROPSETSTG@@PEAK@Z @ 0x18041F000
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_BOOL8 __fastcall CEnumSetStg::Next(CEnumSetStg *this, unsigned int a2, struct tagSTATPROPSETSTG *a3, unsigned int *a4)
{
  unsigned int i; // edi
  struct tagSTATPROPSETSTG *v9; // rbx
  FMTID v10; // xmm0

  for ( i = 0; i < a2; v9->fmtid = v10 )
  {
    if ( *((_DWORD *)this + 3) >= *((_DWORD *)this + 4) )
      break;
    v9 = &a3[(unsigned __int64)i];
    memset_0(v9, 0, sizeof(struct tagSTATPROPSETSTG));
    ++i;
    v10 = *(FMTID *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)(*((_DWORD *)this + 3))++);
  }
  if ( a4 )
    *a4 = i;
  return i != a2;
}
