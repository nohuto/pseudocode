/*
 * XREFs of ValidateCpcResourcePriorities
 * Callers:
 *     ValidateAcpiCPC
 * Callees:
 *     __security_check_cookie
 *     CpcRegisterIsSupportedEx
 *     RtlStringCbPrintfA
 *     ValidateAcpiCPCRegister
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SDD
 */

__int64 __fastcall ValidateCpcResourcePriorities(unsigned int *a1, const wchar_t *a2)
{
  int v2; // r13d
  const char **v3; // r10
  unsigned int v4; // esi
  __int64 v7; // r14
  _DWORD *v8; // r8
  __int64 i; // rdx
  int v10; // ecx
  unsigned int *v11; // rcx
  __int64 v12; // r12
  unsigned __int8 *v13; // rbx
  void *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  _BYTE *v17; // rcx
  USHORT v18; // r9
  USHORT v19; // r9
  char v21[4]; // [rsp+30h] [rbp-C8h]
  char v22[4]; // [rsp+30h] [rbp-C8h]
  char v23[4]; // [rsp+38h] [rbp-C0h]
  char pszDest[112]; // [rsp+40h] [rbp-B8h] BYREF

  v2 = 0;
  v3 = (const char **)&CpcResourcePrioritiesRegisterTable;
  v4 = 0;
  while ( 2 )
  {
    if ( v4 >= *a1 )
    {
      return 0;
    }
    v7 = 26LL * v4;
    v8 = *(_DWORD **)&a1[v7 + 2];
    if ( !v8 || !*v8 )
    {
      v16 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 64;
        goto LABEL_36;
      }
      return v16;
    }
    for ( i = 0LL; (unsigned int)i < *v8; i = (unsigned int)(i + 1) )
    {
      v10 = v8[i + 1];
      if ( (unsigned int)(v10 - 1) > 4 )
      {
        v16 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v16;
        }
        v18 = 65;
        goto LABEL_27;
      }
      if ( ((1 << v10) & v2) != 0 )
      {
        v16 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v16;
        }
        v18 = 66;
LABEL_27:
        *(_DWORD *)v23 = i;
        *(_DWORD *)v21 = v4;
        WPP_RECORDER_SF_SDD(
          WPP_GLOBAL_Control->AutoLogContext,
          i,
          (__int64)v8,
          v18,
          (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2,
          *(_DWORD *)v21,
          *(_DWORD *)v23);
        return v16;
      }
      v2 |= 1 << v10;
    }
    v11 = &a1[v7 + 2];
    v12 = 0LL;
    while ( (unsigned int)v12 < 4 )
    {
      v13 = (unsigned __int8 *)v11 + LODWORD(v3[3 * v12]);
      RtlStringCbPrintfA(pszDest, 0x64uLL, "ResourcePriorityRegisters[%u].%s", v4, v3[3 * v12 + 1]);
      v14 = &CpcResourcePrioritiesRegisterTable;
      LOBYTE(v15) = *((_BYTE *)&CpcResourcePrioritiesRegisterTable + 24 * v12 + 17);
      LOBYTE(v14) = *((_BYTE *)&CpcResourcePrioritiesRegisterTable + 24 * v12 + 16);
      v16 = ValidateAcpiCPCRegister(v13, (__int64)v14, v15, pszDest, a2);
      if ( (v16 & 0x80000000) != 0 )
      {
        return v16;
      }
      v12 = (unsigned int)(v12 + 1);
      v11 = &a1[v7 + 2];
      v3 = (const char **)&CpcResourcePrioritiesRegisterTable;
    }
    if ( CpcRegisterIsSupportedEx((__int64)&a1[v7 + 10]) && !CpcRegisterIsSupportedEx((__int64)&a1[v7 + 4]) )
    {
      v16 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v16;
      }
      v19 = 67;
LABEL_36:
      *(_DWORD *)v22 = v4;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2,
        (__int64)v8,
        v19,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a2,
        *(_DWORD *)v22);
      return v16;
    }
    if ( !CpcRegisterIsSupportedEx((__int64)(a2 + 20))
      && CpcRegisterIsSupportedEx((__int64)&a1[v7 + 4])
      && (*v17 != 126 || *(_QWORD *)&a1[v7 + 5]) )
    {
      v16 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v16;
      }
      v19 = 68;
      goto LABEL_36;
    }
    if ( LOBYTE(a1[v7 + 16]) != 126 || a1[v7 + 17] >= 2 )
    {
      ++v4;
      continue;
    }
    break;
  }
  v16 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 69;
    goto LABEL_36;
  }
  return v16;
}
