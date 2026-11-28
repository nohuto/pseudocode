/*
 * XREFs of EQoSDaclDeviceObject @ 0x140266C68
 * Callers:
 *     EQoSRegisterDevice @ 0x14013A980 (EQoSRegisterDevice.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     EQoSAllocateAndInitializeSid @ 0x14025A27C (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x14025B028 (EQoSCreateSecurityDescriptor.c)
 *     EQoSFreeSecurityDescriptor @ 0x14025B38C (EQoSFreeSecurityDescriptor.c)
 */

__int64 __fastcall EQoSDaclDeviceObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  ACCESS_MASK v6; // r8d
  int v7; // ebx
  int v8; // eax
  PDEVICE_OBJECT v9; // r10
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-79h]
  int v14; // [rsp+28h] [rbp-71h]
  int v15; // [rsp+30h] [rbp-69h]
  int v16; // [rsp+38h] [rbp-61h]
  int v17; // [rsp+40h] [rbp-59h]
  int v18; // [rsp+48h] [rbp-51h]
  int v19; // [rsp+60h] [rbp-39h] BYREF
  PVOID P; // [rsp+68h] [rbp-31h] BYREF
  int v21; // [rsp+70h] [rbp-29h]
  PSID SeAliasAdminsSid; // [rsp+78h] [rbp-21h]
  int v23; // [rsp+80h] [rbp-19h]
  PSID SeLocalSystemSid; // [rsp+88h] [rbp-11h]
  int v25; // [rsp+90h] [rbp-9h]
  PSID SeNetworkServiceSid; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+A0h] [rbp+7h]
  PSID SeLocalServiceSid; // [rsp+A8h] [rbp+Fh]
  _OWORD SecurityDescriptor[2]; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+37h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+D8h] [rbp+3Fh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v30 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  P = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v19 = 0x10000000;
  v21 = 0x10000000;
  v23 = 0x10000000;
  v25 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v27 = 0x10000000;
  v5 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, 0x10000000LL, a3, a4, v13, v14, v15, v16, v17, v18, &P);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = EQoSCreateSecurityDescriptor(SecurityDescriptor, (__int64)&v19, v6);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      EQoSFreeSecurityDescriptor(SecurityDescriptor);
      if ( v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_18;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v10 = 14;
      v11 = v7;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v10 = 13;
      v11 = v8;
    }
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v11);
LABEL_18:
    ExFreePoolWithTag(P, 0x78535145u);
    return (unsigned int)v7;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v5);
  }
  return (unsigned int)v7;
}
