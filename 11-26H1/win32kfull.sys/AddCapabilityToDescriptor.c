/*
 * XREFs of ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 * Callers:
 *     ?UserSetUserObjectCapability@@YA_NPEAXK0_N@Z
 *     ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 * Callees:
 *     <none>
 */

char __fastcall AddCapabilityToDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, ACCESS_MASK AccessMask, PSID Sid)
{
  ULONG v6; // eax
  ULONG v7; // esi
  _ACL *v8; // rax
  _ACL *v9; // rbx
  BOOLEAN DaclDefaulted[4]; // [rsp+30h] [rbp-20h] BYREF
  ULONG AcesBufferSize; // [rsp+34h] [rbp-1Ch] BYREF
  PACL Dacl; // [rsp+38h] [rbp-18h] BYREF
  PVOID Ace; // [rsp+40h] [rbp-10h] BYREF
  BOOLEAN DaclPresent; // [rsp+88h] [rbp+38h] BYREF

  AcesBufferSize = 0;
  Dacl = 0LL;
  DaclPresent = 0;
  DaclDefaulted[0] = 0;
  Ace = 0LL;
  if ( RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, DaclDefaulted) >= 0 )
  {
    if ( DaclPresent )
    {
      if ( Dacl )
      {
        v6 = RtlLengthSid(Sid);
        v7 = v6 + Dacl->AclSize + 8;
        v8 = (_ACL *)Win32AllocPoolZInit(v7, 1702064981LL);
        v9 = v8;
        if ( v8 )
        {
          if ( RtlCreateAcl(v8, v7, Dacl->AclRevision) >= 0
            && RtlAddAccessAllowedAceEx(v9, v9->AclRevision, 0, AccessMask, Sid) >= 0
            && RtlGetAce(Dacl, 0, &Ace) >= 0
            && RtlGetAcesBufferSize(Dacl, &AcesBufferSize) >= 0
            && RtlAddAce(v9, 2u, 1u, Ace, AcesBufferSize) >= 0
            && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v9, 0) >= 0 )
          {
            Win32FreePool(Dacl);
            return 1;
          }
          Win32FreePool(v9);
        }
      }
    }
  }
  return 0;
}
