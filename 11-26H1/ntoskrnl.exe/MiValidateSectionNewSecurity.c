/*
 * XREFs of MiValidateSectionNewSecurity
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     MiCaptureSecureImageBaseAddress
 *     MiWalkEntireImage
 */

__int64 __fastcall MiValidateSectionNewSecurity(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _DWORD *v4; // rdi
  __int64 result; // rax
  unsigned __int64 v6; // rbp
  signed __int64 v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  int v10; // [rsp+34h] [rbp-44h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall *v12)(); // [rsp+40h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 96);
  v4 = *(_DWORD **)(a1 + 8);
  if ( (MiFlags & 0x8000) != 0
    && (v4[23] & 0xC0000) != 0
    && *(_QWORD *)(v3 + 32)
    && (result = MiCaptureSecureImageBaseAddress(*(_QWORD **)(a1 + 8)), (int)result < 0) )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 118;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 24);
    v12 = MiValidateImagePage;
    v8[1] = 0LL;
    v11 = 42LL;
    v8[0] = v4;
    v9 = 1;
    result = MiWalkEntireImage((__int64)v8);
    if ( (int)result < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 119;
    }
    else
    {
      v6 = v2 & 0xFFFFFFFFFFFFFFFCuLL;
      v7 = v6 | 4;
      if ( *(char *)(*(_QWORD *)(*(_QWORD *)v4 + 56LL) + 46LL) >= 0 )
      {
        v7 = v6;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 40), v7, *(_QWORD *)(a1 + 88));
      *(_QWORD *)(a1 + 80) = v7;
      return (unsigned int)result;
    }
  }
  return result;
}
