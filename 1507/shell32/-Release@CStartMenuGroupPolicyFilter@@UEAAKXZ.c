/*
 * XREFs of ?Release@CStartMenuGroupPolicyFilter@@UEAAKXZ @ 0x18049B110
 * Callers:
 *     CStartMenuGroupPolicyFilter_CreateInstance @ 0x18049B510 (CStartMenuGroupPolicyFilter_CreateInstance.c)
 * Callees:
 *     ??_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z @ 0x18049A928 (--_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CStartMenuGroupPolicyFilter::Release(CStartMenuGroupPolicyFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CStartMenuGroupPolicyFilter::`scalar deleting destructor'(this);
  return v1;
}
