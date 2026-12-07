/*
 * XREFs of LdrpAppCompatRedirect
 * Callers:
 *     LdrpMapDllFullPath
 *     LdrpMapDllSearchPath
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline
 *     LdrpFreeUnicodeString
 *     LdrpResolveDllName
 */

__int64 __fastcall LdrpAppCompatRedirect(__int64 a1, _OWORD *a2, __int64 a3, UNICODE_STRING *a4, int a5)
{
  unsigned int v9; // ebx
  _OWORD *v11; // r8
  void (__fastcall *v12)(__m128i *, _BYTE *, _OWORD *); // rax
  wchar_t *Buffer; // rcx
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v15[4]; // [rsp+38h] [rbp-40h] BYREF

  v15[0] = 0LL;
  v14[0] = 0;
  if ( g_ShimsLoading || g_ShimsEnabled )
  {
    Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline();
    v9 = a5;
    v14[0] = 0;
    v11 = a2;
    v12 = (void (__fastcall *)(__m128i *, _BYTE *, _OWORD *))(__ROR8__(
                                                                g_pfnSE_LdrResolveDllName,
                                                                64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
    if ( a5 < 0 )
    {
      v11 = (_OWORD *)a1;
    }
    v12(v15, v14, v11);
    if ( v14[0] )
    {
      *(_DWORD *)(a1 + 32) |= 0x10000u;
      LdrpFreeUnicodeString((__int64)a2);
      Buffer = a4->Buffer;
      a4->Length = 0;
      *Buffer = 0;
      return (unsigned int)LdrpResolveDllName(v15, a4, a3, a2, *(_DWORD *)(a1 + 32));
    }
  }
  else
  {
    return (unsigned int)a5;
  }
  return v9;
}
