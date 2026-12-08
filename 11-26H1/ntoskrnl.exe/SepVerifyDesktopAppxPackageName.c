/*
 * XREFs of SepVerifyDesktopAppxPackageName
 * Callers:
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SeQuerySecurityAttributesToken
 *     SeSecurityAttributePresent
 *     wcslen
 */

__int64 __fastcall SepVerifyDesktopAppxPackageName(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v3; // r15d
  int v6; // ebx
  size_t v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *Pool2; // rdi
  _DWORD *SecurityAttributesList; // rax
  _DWORD *v13; // r14
  unsigned int v14; // r12d
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // ebx
  size_t v20; // [rsp+20h] [rbp-E0h]
  size_t v21; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  _PS_PKG_CLAIM v23; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  _BYTE *v26; // [rsp+88h] [rbp-78h]
  _OWORD P[32]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  v25 = a1;
  v26 = a3;
  NumberOfBytes = 0LL;
  *a3 = 0;
  v23.Flags = 2;
  v6 = 0;
  *(_DWORD *)(&v24.MaximumLength + 1) = 0;
  v24.Buffer = (wchar_t *)L"WIN://SYSAPPID";
  v7 = 2 * wcslen(L"WIN://SYSAPPID");
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  v24.Length = v7;
  v24.MaximumLength = v7 + 2;
  if ( (unsigned __int8)SeSecurityAttributePresent(a1, &v24) )
  {
    LODWORD(v20) = 512;
    v6 = SeQuerySecurityAttributesToken(a1, (__int64)&v24, 1u, P, v20, &NumberOfBytes);
    if ( v6 == -1073741789 )
    {
      v19 = NumberOfBytes;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  eS');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      LODWORD(v21) = v19;
      v6 = SeQuerySecurityAttributesToken(a1, (__int64)&v24, 1u, Pool2, v21, &NumberOfBytes);
    }
    else
    {
      Pool2 = P;
    }
    if ( v6 < 0 )
    {
      if ( !Pool2 )
      {
        return (unsigned int)v6;
      }
      goto LABEL_31;
    }
    if ( !Pool2 )
    {
      return (unsigned int)-1073739509;
    }
    SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v10, v9);
    v13 = SecurityAttributesList;
    if ( !SecurityAttributesList )
    {
      v6 = -1073741670;
LABEL_31:
      if ( Pool2 != P )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return (unsigned int)v6;
    }
    v14 = 0;
    v6 = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, &v23, (__int64)Pool2);
    if ( v6 < 0 )
    {
LABEL_11:
      AuthzBasepFreeSecurityAttributesList(v13);
      ExFreePoolWithTag(v13, 0);
      goto LABEL_31;
    }
LABEL_12:
    v15 = *(_WORD *)(a2 + 2);
    if ( (v15 & 4) != 0 )
    {
      if ( v15 >= 0 )
      {
        v17 = *(_QWORD *)(a2 + 32);
LABEL_16:
        if ( v17 )
        {
          v18 = v17 + 8;
          while ( v3 < *(unsigned __int16 *)(v17 + 4) )
          {
            if ( v3 >= v14 && *(_BYTE *)v18 == 9 )
            {
              if ( !v18 )
              {
                goto LABEL_25;
              }
              v6 = AuthzBasepEvaluateAceCondition(
                     v25,
                     (__int64)v13,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     (_DWORD *)(v18 + 4 * (unsigned int)*(unsigned __int8 *)(v18 + 9) + 8 + 8LL),
                     *(unsigned __int16 *)(v18 + 2) - (4 * (unsigned int)*(unsigned __int8 *)(v18 + 9) + 8) - 8,
                     0,
                     0,
                     (_DWORD *)&NumberOfBytes + 1);
              if ( v6 < 0 )
              {
                goto LABEL_19;
              }
              if ( HIDWORD(NumberOfBytes) != 1 )
              {
LABEL_25:
                v14 = v3 + 1;
                v3 = 0;
                if ( v18 )
                {
                  goto LABEL_12;
                }
                goto LABEL_19;
              }
              goto LABEL_29;
            }
            ++v3;
            v18 += *(unsigned __int16 *)(v18 + 2);
          }
        }
        goto LABEL_19;
      }
      v16 = *(unsigned int *)(a2 + 16);
      if ( (_DWORD)v16 )
      {
        v17 = a2 + v16;
        goto LABEL_16;
      }
    }
LABEL_19:
    if ( HIDWORD(NumberOfBytes) == 1 )
    {
LABEL_29:
      *v26 = 1;
    }
    goto LABEL_11;
  }
  return (unsigned int)v6;
}
