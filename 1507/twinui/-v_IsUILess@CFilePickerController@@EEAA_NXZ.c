/*
 * XREFs of ?v_IsUILess@CFilePickerController@@EEAA_NXZ @ 0x18042ECC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_IsUILess(CFilePickerController *this)
{
  __int64 result; // rax
  _DWORD *v2; // rcx

  result = 0LL;
  if ( *((_BYTE *)this + 1424) )
    return 1LL;
  v2 = (_DWORD *)*((_QWORD *)this + 47);
  if ( *v2 == 3 && !v2[28] )
    return 1LL;
  return result;
}
