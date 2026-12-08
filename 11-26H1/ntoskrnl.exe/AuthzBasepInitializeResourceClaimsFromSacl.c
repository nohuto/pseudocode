/*
 * XREFs of AuthzBasepInitializeResourceClaimsFromSacl
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepMemAlloc
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepInitializeResourceClaimsFromSacl(ACL *a1, _QWORD *a2)
{
  _DWORD *Pool2; // rax
  _DWORD *v4; // rsi
  int v5; // ebx
  _WORD *v6; // rdi
  ACL *v7; // r14
  _QWORD *v8; // rax
  unsigned int v9; // r15d
  __int64 v11; // rcx
  unsigned int v12; // r12d
  __int64 v13; // rdx
  int SecurityAttributesToken; // eax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  _PS_PKG_CLAIM v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v18; // [rsp+50h] [rbp-B0h]
  _WORD P[128]; // [rsp+60h] [rbp-A0h] BYREF

  v18 = a2;
  v17 = 0LL;
  v16.Flags = 2;
  NumberOfBytes = 256LL;
  Pool2 = ExAllocatePool2(
            (POOL_FLAGS)(KeGetCurrentIrql() < 2u ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED),
            0x30uLL,
            'tAeS');
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = 0;
    v6 = P;
    *Pool2 = 0;
    v7 = a1 + 1;
    v8 = Pool2 + 2;
    *((_QWORD *)v4 + 2) = v8;
    v9 = 0;
    *v8 = v8;
    v4[6] = 0;
    *((_QWORD *)v4 + 5) = v4 + 8;
    *((_QWORD *)v4 + 4) = v4 + 8;
    while ( v9 < a1->AceCount )
    {
      if ( v6 && v6 != P )
      {
        ExFreePoolWithTag(v6, 0);
      }
      LODWORD(NumberOfBytes) = 256;
      v6 = P;
      if ( v7->AclRevision == 18 && (v7->Sbz1 & 8) == 0 )
      {
        v11 = 4 * (unsigned int)v7[1].Sbz1 + 8;
        v12 = v7->AclSize - (_DWORD)v11 - 8;
        v5 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
               (unsigned int *)((char *)&v7[1] + v11),
               v12,
               P,
               (unsigned int *)&NumberOfBytes);
        if ( v5 == -1073741789 )
        {
          v6 = AuthzBasepMemAlloc((unsigned int)NumberOfBytes, v13, 0x74416553u);
          if ( !v6 )
          {
            v5 = -1073741801;
            goto LABEL_16;
          }
          v5 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
                 (unsigned int *)&v7[2] + v7[1].Sbz1,
                 v12,
                 v6,
                 (unsigned int *)&NumberOfBytes);
        }
        if ( v5 < 0 )
        {
          break;
        }
        *((_QWORD *)&v17 + 1) = v6;
        LOWORD(v17) = 1;
        DWORD1(v17) = 1;
        SecurityAttributesToken = AuthzBasepQuerySecurityAttributesToken(
                                    v4,
                                    (__int64)v6,
                                    1u,
                                    0LL,
                                    0,
                                    (_RTL_ELEVATION_FLAGS *)&NumberOfBytes + 1);
        v5 = SecurityAttributesToken;
        if ( SecurityAttributesToken == -1073741789 || SecurityAttributesToken == -1073741275 )
        {
          v5 = 0;
        }
        else if ( SecurityAttributesToken < 0 )
        {
          break;
        }
        if ( HIDWORD(NumberOfBytes) <= 0x10 )
        {
          v5 = AuthzBasepSetSecurityAttributesToken(v4, &v16, (__int64)&v17);
          if ( v5 < 0 )
          {
            break;
          }
        }
      }
      ++v9;
      v7 = (ACL *)((char *)v7 + v7->AclSize);
    }
    if ( v6 && v6 != P )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 >= 0 )
    {
      *v18 = v4;
      return (unsigned int)v5;
    }
LABEL_16:
    AuthzBasepFreeSecurityAttributesList(v4);
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
