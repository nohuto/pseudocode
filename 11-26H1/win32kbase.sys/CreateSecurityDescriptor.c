/*
 * XREFs of CreateSecurityDescriptor
 * Callers:
 *     InitSecurity
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

_ACL *__fastcall CreateSecurityDescriptor(PVOID AceList, ULONG AceListLength, BOOLEAN DaclDefaulted)
{
  ULONG v3; // ebx
  _ACL *v8; // rax
  _ACL *v9; // rdi
  NTSTATUS v10; // ebx

  v3 = AceListLength + 8;
  if ( AceListLength + 8 < AceListLength )
  {
    return 0LL;
  }
  if ( AceListLength + 48 < AceListLength + 8 )
  {
    return 0LL;
  }
  v8 = (_ACL *)Win32AllocPoolWithQuotaZInitImpl((__int64)AceList, AceListLength + 48, 1702064981LL);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  RtlCreateSecurityDescriptor(v8, 1u);
  if ( RtlCreateAcl(v9 + 5, v3, 2u) < 0
    || RtlAddAce(v9 + 5, 2u, 0xFFFFFFFF, AceList, AceListLength) < 0
    || (v10 = RtlSetDaclSecurityDescriptor(v9, 1u, v9 + 5, DaclDefaulted),
        RtlSetSaclSecurityDescriptor(v9, 0, 0LL, 0),
        RtlSetOwnerSecurityDescriptor(v9, 0LL, 0),
        RtlSetGroupSecurityDescriptor(v9, 0LL, 0),
        v10 < 0) )
  {
    GreDeleteFastMutex((char *)v9);
    return 0LL;
  }
  return v9;
}
