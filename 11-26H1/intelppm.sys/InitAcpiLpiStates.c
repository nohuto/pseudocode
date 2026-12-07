/*
 * XREFs of InitAcpiLpiStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_LPI
 *     Display_LPI
 *     ValidateProcessorLpiStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiLpiStates(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  int v4; // edi
  USHORT v5; // r9
  UCHAR v6; // dl
  WPP_TRACE_CONTROL_BLOCK *v7; // r8
  __int64 v8; // r9
  PVOID v9; // rcx
  const wchar_t *v10; // rdx
  _DWORD *v11; // rcx
  __int64 v12; // rbx
  char v14[4]; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  P = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v2, 0LL);
  P = 0LL;
  v3 = AcpiEval_LPI(a1, &P);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = ValidateProcessorLpiStates((__int64)P, *(const wchar_t **)(a1 + 64));
    if ( v4 >= 0 )
    {
      v9 = P;
      v4 = 0;
      v10 = *(const wchar_t **)(a1 + 64);
      *(_QWORD *)(a1 + 544) = P;
      P = 0LL;
      Display_LPI((__int64)v9, v10, v7, v8);
      goto LABEL_12;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v5 = 12;
    v6 = 2;
LABEL_7:
    *(_DWORD *)v14 = v4;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      (ULONG)3,
      v5,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids,
      *(_DWORD *)v14);
    goto LABEL_12;
  }
  P = 0LL;
  if ( v3 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v5 = 11;
    v6 = 3;
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids);
  }
LABEL_12:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v4 < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFDE1FFFFFFFFFFuLL;
  }
  v11 = P;
  if ( P )
  {
    v12 = 0LL;
    if ( *((_DWORD *)P + 4) )
    {
      do
      {
        if ( *(_QWORD *)&v11[20 * v12 + 24] )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)&v11[20 * v12 + 22]);
          v11 = P;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < v11[4] );
    }
    ExFreePoolWithTag(v11, (ULONG)0);
  }
  return (unsigned int)v4;
}
