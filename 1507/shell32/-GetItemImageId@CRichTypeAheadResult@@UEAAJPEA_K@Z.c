/*
 * XREFs of ?GetItemImageId@CRichTypeAheadResult@@UEAAJPEA_K@Z @ 0x1804DF7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetItemImageId(CRichTypeAheadResult *this, unsigned __int64 *a2)
{
  __int64 result; // rax

  *a2 = *((_QWORD *)this + 15);
  result = 2147500037LL;
  if ( *((_QWORD *)this + 15) )
    return 0LL;
  return result;
}
