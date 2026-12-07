/*
 * XREFs of ?GetHDR10MetaData@CFlipExBuffer@@UEBAJPEAUDXGI_HDR_METADATA_HDR10@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipExBuffer::GetHDR10MetaData(CFlipExBuffer *this, struct DXGI_HDR_METADATA_HDR10 *a2)
{
  _OWORD *v2; // r8
  __int64 result; // rax

  v2 = (_OWORD *)*((_QWORD *)this + 48);
  result = 3221225473LL;
  if ( v2 )
  {
    result = 0LL;
    *(_OWORD *)a2 = *v2;
    *(_OWORD *)((char *)a2 + 12) = *(_OWORD *)((char *)v2 + 12);
  }
  return result;
}
