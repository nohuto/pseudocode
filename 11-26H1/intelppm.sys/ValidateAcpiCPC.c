/*
 * XREFs of ValidateAcpiCPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     _guard_dispatch_icall
 *     CpcRegisterIsSupportedEx
 *     GetCpcRegisterDefinitionTable
 *     ValidateAcpiCPCRegister
 *     ValidateCpcResourcePriorities
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall ValidateAcpiCPC(__int64 a1, const wchar_t *a2, __int64 a3)
{
  unsigned int v3; // eax
  bool v6; // cc
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 i; // rdi
  __int64 v11; // rdx
  unsigned int *v12; // rcx
  _BYTE *v13; // rcx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a1 + 4);
  v15 = 0LL;
  v14 = 0;
  if ( v3 == 1 )
  {
    if ( *(_DWORD *)a1 != 17 )
    {
      goto LABEL_8;
    }
  }
  else if ( v3 == 2 )
  {
    if ( *(_DWORD *)a1 != 21 )
    {
      goto LABEL_8;
    }
    goto LABEL_13;
  }
  if ( v3 != 3 )
  {
LABEL_13:
    v6 = v3 <= 4;
    if ( v3 != 4 )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)a1 == 25 )
    {
      goto LABEL_15;
    }
LABEL_8:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2,
        a3,
        0x33u,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a2,
        *(_DWORD *)a1);
    }
    return 3221225473LL;
  }
  if ( *(_DWORD *)a1 != 23 )
  {
    goto LABEL_8;
  }
  v6 = 1;
LABEL_6:
  if ( !v6 && *(_DWORD *)a1 < 0x19u )
  {
    goto LABEL_8;
  }
LABEL_15:
  GetCpcRegisterDefinitionTable(a1, &v15, &v14);
  v9 = v15;
  for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
  {
    v11 = 3 * i;
    LOBYTE(v8) = *(_BYTE *)(v9 + 24 * i + 17);
    LOBYTE(v11) = *(_BYTE *)(v9 + 24 * i + 16);
    result = ValidateAcpiCPCRegister(
               (unsigned __int8 *)(a1 + *(unsigned int *)(v9 + 24 * i)),
               v11,
               v8,
               *(const char **)(v9 + 24 * i + 8),
               a2);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v12 = *(unsigned int **)(a1 + 536);
  if ( !v12 || (result = ValidateCpcResourcePriorities(v12, a2), (int)result >= 0) )
  {
    if ( !CpcRegisterIsSupportedEx(a1 + 128) && *v13 != 126 && *(_QWORD *)(a1 + 132) != 1LL )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x34u,
          (GUID *)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2);
      }
      return 3221225473LL;
    }
    if ( !qword_140019538 )
    {
      return 0LL;
    }
    result = qword_140019538(a1);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
