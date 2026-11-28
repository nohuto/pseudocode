/*
 * XREFs of ?GetTileCounts@CTileController@@UEAAXPEA_K0@Z @ 0x18058CF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileController::GetTileCounts(CTileController *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned int *v3; // rax
  unsigned int v4; // r9d
  unsigned __int64 v5; // rax
  unsigned int *v6; // rax

  v3 = (unsigned int *)*((_QWORD *)this + 22);
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0LL;
  *a2 = v5;
  v6 = (unsigned int *)*((_QWORD *)this + 23);
  if ( v6 )
    v4 = *v6;
  *a3 = v4;
}
