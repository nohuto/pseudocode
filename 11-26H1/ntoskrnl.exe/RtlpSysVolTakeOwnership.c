/*
 * XREFs of RtlpSysVolTakeOwnership
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     __security_check_cookie
 *     IopCreateFile
 *     NtAdjustPrivilegesToken
 *     NtClose
 *     NtOpenProcessTokenEx
 *     NtSetSecurityObject
 *     RtlCreateSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 */

int __fastcall RtlpSysVolTakeOwnership(__int64 a1)
{
  int result; // eax
  NTSTATUS v3; // eax
  HANDLE v4; // rcx
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  int v8[4]; // [rsp+90h] [rbp-70h] BYREF
  __m256i v9; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v11; // [rsp+E0h] [rbp-20h]
  int v12[4]; // [rsp+E8h] [rbp-18h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+F8h] [rbp-8h] BYREF
  __int16 Owner; // [rsp+108h] [rbp+8h] BYREF
  int v15; // [rsp+10Ah] [rbp+Ah]
  __int16 v16; // [rsp+10Eh] [rbp+Eh]
  int v17; // [rsp+110h] [rbp+10h]
  int v18; // [rsp+114h] [rbp+14h]

  TokenHandle = 0LL;
  Handle = 0LL;
  memset(&v9, 0, 28);
  v11 = 0LL;
  NewState = 0LL;
  *(_OWORD *)v8 = 0LL;
  *(_OWORD *)v12 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  result = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, &TokenHandle);
  if ( result >= 0 )
  {
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)9LL;
    NewState.Privileges[0].Attributes = 2;
    if ( NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, 0LL, 0LL) >= 0 )
    {
      v9.m256i_i64[0] = a1;
      v8[0] = 48;
      *(_QWORD *)&v8[2] = 0LL;
      LODWORD(NumberOfBytes) = 0;
      v9.m256i_i32[2] = 576;
      *(_OWORD *)&v9.m256i_u64[2] = 0LL;
      if ( (int)IopCreateFile(
                  &Handle,
                  1572864,
                  v8,
                  (unsigned int *)v12,
                  0LL,
                  0,
                  7,
                  1u,
                  33,
                  0LL,
                  NumberOfBytes,
                  0,
                  0LL,
                  0,
                  32,
                  0LL) >= 0 )
      {
        RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        v15 = 0;
        v16 = 1280;
        Owner = 513;
        v17 = 32;
        v18 = 544;
        v3 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, 0);
        v4 = Handle;
        if ( v3 >= 0 )
        {
          NtSetSecurityObject(Handle, 1u, SecurityDescriptor);
          v4 = Handle;
        }
        NtClose(v4);
      }
    }
    return NtClose(TokenHandle);
  }
  return result;
}
