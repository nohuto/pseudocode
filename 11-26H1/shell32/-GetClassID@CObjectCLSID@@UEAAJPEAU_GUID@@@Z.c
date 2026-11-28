/*
 * XREFs of ?GetClassID@CObjectCLSID@@UEAAJPEAU_GUID@@@Z @ 0x1804E54F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectCLSID::GetClassID(CObjectCLSID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    result = 0LL;
    *a2 = *(struct _GUID *)((char *)this + 8);
  }
  return result;
}
