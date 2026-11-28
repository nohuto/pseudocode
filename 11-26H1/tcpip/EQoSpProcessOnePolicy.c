/*
 * XREFs of EQoSpProcessOnePolicy @ 0x14025F7A0
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x140266498 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1401805D4 (EQoSPolicyFreeCookedUrl.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x140185768 (McTemplateK0qz_EtwWriteTransfer.c)
 *     McTemplateK0qzz_EtwWriteTransfer @ 0x140185814 (McTemplateK0qzz_EtwWriteTransfer.c)
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x140185CDC (WPP_SF_lSl.c)
 *     WPP_SF_lSS @ 0x140185D88 (WPP_SF_lSS.c)
 *     WPP_SF_lSSd @ 0x140185E5C (WPP_SF_lSSd.c)
 *     WPP_SF_lSdd @ 0x140185F4C (WPP_SF_lSdd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x14025DBD8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 */

__int64 __fastcall EQoSpProcessOnePolicy(
        const WCHAR *a1,
        const wchar_t *a2,
        __int16 a3,
        int a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  NTSTATUS (__cdecl *v10)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID); // r15
  ULONG v11; // r12d
  NTSTATUS RegistryValues; // eax
  __int64 v13; // rdx
  PDEVICE_OBJECT *v14; // rcx
  PDEVICE_OBJECT v15; // r8
  NTSTATUS v16; // ebx
  int v18; // ecx
  wchar_t **v19; // r14
  unsigned int v20; // ebx
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rax
  WCHAR **v24; // r8
  WCHAR *v25; // rax
  PDEVICE_OBJECT v26; // rdx
  PDEVICE_OBJECT *v27; // rcx
  __int64 v28; // r8
  const wchar_t *v29; // r14
  PDEVICE_OBJECT v30; // r8
  PDEVICE_OBJECT *v31; // rcx
  int v32; // eax
  PDEVICE_OBJECT v33; // r8
  PDEVICE_OBJECT *v34; // rcx
  _QWORD Context[28]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[23]; // [rsp+130h] [rbp+30h] BYREF

  memset(Context, 0, 0xD8uLL);
  Context[3] = a2;
  LOWORD(Context[4]) = a3;
  LODWORD(Context[2]) = a4;
  memset(QueryTable, 0, 0x70uLL);
  QueryTable[0].Name = (PWSTR)L"Version";
  v10 = (NTSTATUS (__cdecl *)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID))EQoSpRegistryQueryRoutine;
  QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)EQoSpRegistryQueryRoutine;
  v11 = 20;
  QueryTable[0].EntryContext = &EQoSpVersionSchemaTable;
  QueryTable[0].Flags = 20;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
  v15 = 0LL;
  v16 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    if ( Context[0] >= 0 )
    {
      if ( RegistryValues == -1073741772 )
      {
        v15 = WPP_GLOBAL_Control;
        v14 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x45u, (__int64)WPP_GLOBAL_Control, a4, a2);
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        v14 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x46u, (__int64)WPP_GLOBAL_Control, a4, a2, RegistryValues);
        }
      }
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      McTemplateK0qzz_EtwWriteTransfer((__int64)v14, v13, (__int64)v15, a4, L"Version", a2);
    return (unsigned int)v16;
  }
  LODWORD(Context[18]) |= 1u;
  v18 = HIDWORD(Context[23]) | 1;
  HIDWORD(Context[8]) |= 1u;
  LODWORD(Context[12]) = a6;
  Context[15] = a5;
  LODWORD(Context[23]) = 127;
  HIDWORD(Context[23]) |= 1u;
  LODWORD(Context[24]) = 0;
  LODWORD(Context[16]) = 256;
  WORD2(Context[17]) = 0;
  LOWORD(Context[8]) = 0;
  BYTE4(Context[4]) = -1;
  BYTE4(Context[24]) = -1;
  memset(&Context[5], 255, 24);
  LODWORD(Context[25]) = -1;
  Context[26] = -1LL;
  if ( BYTE2(Context[4]) == 1 )
  {
    if ( BYTE3(Context[4]) == 1 )
    {
      v19 = &EQoSpV110SchemaTable;
      v20 = 6;
LABEL_25:
      memset(QueryTable, 0, 56LL * (v20 | 1));
      v21 = 0LL;
      do
      {
        v22 = (unsigned int)v21;
        v23 = 3 * v21;
        v21 = (unsigned int)(v21 + 1);
        v24 = (WCHAR **)&v19[v23];
        v25 = *v24;
        QueryTable[v22].Flags = v11;
        QueryTable[v22].QueryRoutine = v10;
        QueryTable[v22].Name = v25;
        QueryTable[v22].EntryContext = v24;
        QueryTable[v22].DefaultType = 0;
      }
      while ( (unsigned int)v21 < v20 );
      Context[1] = 0LL;
      HIDWORD(Context[0]) = 0;
      v16 = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
      if ( v16 >= 0 )
      {
        if ( BYTE4(Context[4]) == 0xFF
          && BYTE4(Context[24]) == 0xFF
          && LODWORD(Context[25]) == -1
          && Context[26] == -1LL
          && Context[5] == -1LL
          && Context[6] == -1LL )
        {
          v30 = WPP_GLOBAL_Control;
          v31 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Au, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer((__int64)v31, &PolicyProfileNotSpecifiedWarning, (__int64)v30, a4, a2);
          v16 = 0;
        }
        else
        {
          if ( WORD1(Context[4]) == 1 || WORD1(Context[4]) == 2 )
            v32 = EQoSpPolicyAddPacketPolicyToScratchTable(a4, (__int64)Context, a7);
          else
            v32 = EQoSpPolicyAddUrlPolicyToScratchTable((__int64)Context, (__int64)a7);
          v16 = v32;
          if ( v32 >= 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Bu, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
        }
        goto LABEL_68;
      }
      if ( !Context[1] || (v29 = *(const wchar_t **)Context[1]) == 0LL )
        v29 = (const wchar_t *)&unk_1401F0258;
      if ( Context[0] < 0 )
      {
        if ( HIDWORD(Context[0]) == -1073741575 )
        {
          v16 = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer((__int64)v27, &PolicyNoFullpathAppnameWarning, v28, a4, a2);
          goto LABEL_68;
        }
      }
      else if ( v16 == -1073741772 )
      {
        v26 = WPP_GLOBAL_Control;
        v27 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSS(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v28, a4, a2, v29);
        }
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        v27 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSSd(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v28, a4, a2, v29, v16);
        }
      }
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        McTemplateK0qzz_EtwWriteTransfer((__int64)v27, (__int64)v26, v28, a4, v29, a2);
LABEL_68:
      if ( WORD1(Context[4]) == 257 )
      {
        EQoSPolicyFreeCookedUrl((__int64)&Context[12]);
      }
      else
      {
        if ( Context[14] )
        {
          ExFreePoolWithTag((PVOID)Context[14], 0x73505145u);
          *(_OWORD *)&Context[13] = 0LL;
        }
        if ( Context[22] )
          ExFreePoolWithTag((PVOID)Context[22], 0x78535145u);
      }
      return (unsigned int)v16;
    }
    if ( !BYTE3(Context[4]) )
    {
      v19 = &EQoSpV100SchemaTable;
      v20 = 10;
      if ( EQoSPolicyUseNLA )
        goto LABEL_25;
LABEL_24:
      HIDWORD(Context[23]) = v18 | 6;
      goto LABEL_25;
    }
  }
  else if ( WORD1(Context[4]) == 2 && a4 )
  {
    v20 = 22;
    v10 = (NTSTATUS (__cdecl *)(PWSTR, ULONG, PVOID, ULONG, PVOID, PVOID))&EQoSpRegistryQueryRoutineV2;
    v19 = &EQoSpV200SchemaTable;
    v11 = 16;
    goto LABEL_24;
  }
  v33 = WPP_GLOBAL_Control;
  v34 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_lSdd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      BYTE3(Context[4]),
      (__int64)WPP_GLOBAL_Control,
      a4,
      a2,
      BYTE2(Context[4]),
      BYTE3(Context[4]));
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
    McTemplateK0qz_EtwWriteTransfer((__int64)v34, &PolicyVersionWarning, (__int64)v33, a4, a2);
  return 0LL;
}
