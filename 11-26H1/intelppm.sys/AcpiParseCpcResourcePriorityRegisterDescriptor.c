/*
 * XREFs of AcpiParseCpcResourcePriorityRegisterDescriptor
 * Callers:
 *     AcpiParseCpcResourcePriorities
 * Callees:
 *     __security_check_cookie
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 */

__int64 __fastcall AcpiParseCpcResourcePriorityRegisterDescriptor(__int64 a1, PVOID *a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  __int64 i; // r11
  __int64 v6; // r11
  _BYTE v8[2]; // [rsp+40h] [rbp-69h] BYREF
  int v9; // [rsp+42h] [rbp-67h]
  const char *v10; // [rsp+48h] [rbp-61h]
  __int64 (__fastcall *v11)(); // [rsp+50h] [rbp-59h]
  char v12; // [rsp+58h] [rbp-51h]
  int v13; // [rsp+5Ah] [rbp-4Fh]
  const char *v14; // [rsp+60h] [rbp-49h]
  __int64 (__fastcall *v15)(); // [rsp+68h] [rbp-41h]
  char v16; // [rsp+70h] [rbp-39h]
  int v17; // [rsp+72h] [rbp-37h]
  const char *v18; // [rsp+78h] [rbp-31h]
  __int64 (__fastcall *v19)(); // [rsp+80h] [rbp-29h]
  char v20; // [rsp+88h] [rbp-21h]
  int v21; // [rsp+8Ah] [rbp-1Fh]
  const char *v22; // [rsp+90h] [rbp-19h]
  __int64 (__fastcall *v23)(); // [rsp+98h] [rbp-11h]
  char v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+A2h] [rbp-7h]
  const char *v26; // [rsp+A8h] [rbp-1h]
  __int64 (__fastcall *v27)(); // [rsp+B0h] [rbp+7h]
  char v28; // [rsp+B8h] [rbp+Fh]
  int v29; // [rsp+BAh] [rbp+11h]
  const char *v30; // [rsp+C0h] [rbp+17h]
  __int64 (__fastcall *v31)(); // [rsp+C8h] [rbp+1Fh]
  char v32; // [rsp+D0h] [rbp+27h]
  int v33; // [rsp+D2h] [rbp+29h]
  const char *v34; // [rsp+D8h] [rbp+2Fh]
  __int64 (__fastcall *v35)(); // [rsp+E0h] [rbp+37h]

  v8[0] = 0;
  v19 = AcpiParseRegister;
  v15 = AcpiParseStaticRegister;
  v10 = "ControlledResources";
  v23 = AcpiParseRegister;
  v11 = AcpiParseULongArray;
  v27 = AcpiParseStaticRegister;
  v14 = "EnableValue";
  v18 = "EnableValue";
  v22 = "Enable";
  v26 = "PriorityCount";
  v30 = "PriorityCount";
  v34 = "Priority";
  v31 = AcpiParseRegister;
  v35 = AcpiParseRegister;
  v3 = *(unsigned __int16 *)(a1 + 2);
  v9 = 3;
  v12 = 1;
  v13 = 0x80000;
  v16 = 1;
  v17 = 524290;
  v20 = 2;
  v21 = 2097154;
  v24 = 3;
  v25 = 3670016;
  v28 = 3;
  v29 = 3670018;
  v32 = 4;
  v33 = 5242882;
  if ( (int)AcpiParseCore((__int64)v8, 7LL, a1 + 4, v3, (__int64)a2, 104, "_CPC.ResourcePriorityRegisters[]", 1) >= 0 )
  {
    for ( i = 0LL; i != 4; i = v6 + 1 )
    {
      AcpiTranslateAccessSize((_BYTE *)a2 + *((unsigned int *)&CpcResourcePrioritiesRegisterTable + 6 * i));
    }
    return 0;
  }
  else
  {
    v4 = -1072431089;
    if ( *a2 )
    {
      ExFreePoolWithTag(*a2, (ULONG)1919119952);
      *a2 = 0LL;
    }
  }
  return v4;
}
