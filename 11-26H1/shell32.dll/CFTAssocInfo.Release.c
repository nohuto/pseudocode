/*
 * XREFs of ?Release@CFTAssocInfo@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z
 */

__int64 __fastcall CFTAssocInfo::Release(CFTAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 406);
  if ( !v1 && this )
  {
    CFTAssocInfo::`vector deleting destructor'(this, 1);
  }
  return v1;
}
