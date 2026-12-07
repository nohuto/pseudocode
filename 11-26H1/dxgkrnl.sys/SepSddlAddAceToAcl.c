/*
 * XREFs of SepSddlAddAceToAcl
 * Callers:
 *     SepSddlGetAclForString
 * Callees:
 *     memmove
 *     memset
 */

NTSTATUS __fastcall SepSddlAddAceToAcl(
        const void **a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK AccessMask,
        int a6,
        PSID Sid)
{
  unsigned __int16 *v7; // rdi
  size_t v10; // rsi
  ULONG v11; // eax
  unsigned int v12; // ebp
  unsigned int v13; // r12d
  _ACL *PoolWithTag; // rax
  _ACL *v15; // rbx

  v7 = (unsigned __int16 *)*a1;
  v10 = *a2;
  v11 = RtlLengthSid(Sid);
  v12 = v11 + v10 + 8;
  if ( v12 <= v7[1] )
  {
    v15 = (_ACL *)v7;
  }
  else
  {
    v13 = v10 + a6 * (v11 + 8);
    PoolWithTag = (_ACL *)ExAllocatePoolWithTag(PagedPool, v13, 'lAeS');
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    memset(PoolWithTag, 0, v13);
    memmove(v15, *a1, v10);
    v15->AclSize = v13;
    ExFreePoolWithTag(v7, 0);
    *a1 = v15;
  }
  *a2 = v12;
  return RtlAddAccessAllowedAce(v15, 2u, AccessMask, Sid);
}
