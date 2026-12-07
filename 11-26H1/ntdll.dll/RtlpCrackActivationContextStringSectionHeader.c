/*
 * XREFs of RtlpCrackActivationContextStringSectionHeader
 * Callers:
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextManifestResourceName
 * Callees:
 *     DbgPrintEx
 */

__int64 __fastcall RtlpCrackActivationContextStringSectionHeader(
        int *a1,
        unsigned __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        _DWORD *a10,
        _QWORD *a11)
{
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // ebx
  int v19; // [rsp+20h] [rbp-28h]
  int v20; // [rsp+28h] [rbp-20h]
  int v21; // [rsp+28h] [rbp-20h]
  int v22; // [rsp+28h] [rbp-20h]
  int v23; // [rsp+28h] [rbp-20h]
  int v24; // [rsp+28h] [rbp-20h]
  int v25; // [rsp+28h] [rbp-20h]
  int v26; // [rsp+28h] [rbp-20h]
  int v27; // [rsp+30h] [rbp-18h]
  int v28; // [rsp+30h] [rbp-18h]
  int v29; // [rsp+30h] [rbp-18h]
  int v30; // [rsp+30h] [rbp-18h]
  int v31; // [rsp+30h] [rbp-18h]

  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a10 )
  {
    *a10 = 0;
  }
  if ( a11 )
  {
    *a11 = 0LL;
  }
  if ( a2 < 8 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed string section at %p only %Iu bytes long; that's not even enough for the 4-byte magic and 4-byte "
      "header length!\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      a2);
    return 3222601731LL;
  }
  if ( *a1 != 1682469715 )
  {
    v22 = *a1;
    v19 = 1682469715;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with wrong magic value\n   Expected %lu; got %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      v19,
      v22);
    return 3222601731LL;
  }
  v13 = (unsigned int)a1[1];
  if ( a1 + 2 > (int *)((char *)a1 + v13) )
  {
    v23 = v13;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed string section at %p claims %lu byte header size; that doesn't even include the HeaderSize member!\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v23);
    return 3222601731LL;
  }
  if ( a1 + 11 > (int *)((char *)a1 + v13) )
  {
    v29 = 44;
    v24 = v13;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed string section at %p with too small of a header\n   HeaderSize: %lu\n   Required: %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v24,
      v29);
    return 3222601731LL;
  }
  v14 = a1[6];
  if ( v14 && v14 < (unsigned int)v13 )
  {
    v30 = a1[6];
    v25 = v13;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with element list overlapping section header\n"
      "   Section header: %p\n"
      "   Header Size: %lu\n"
      "   ElementListOffset: %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v25,
      v30);
    return 3222601731LL;
  }
  v15 = a1[8];
  if ( v15 && v15 < (unsigned int)v13 )
  {
    v27 = a1[8];
    v20 = v13;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with search structure overlapping section header\n"
      "   Section header: %p\n"
      "   Header Size: %lu\n"
      "   SearchStructureOffset: %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v20,
      v27);
    return 3222601731LL;
  }
  v16 = a1[9];
  if ( v16 && v16 < (unsigned int)v13 )
  {
    v28 = a1[9];
    v21 = v13;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with user data overlapping section header\n"
      "   Section header: %p\n"
      "   Header Size: %lu\n"
      "   User Data Offset: %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v21,
      v28);
    return 3222601731LL;
  }
  v17 = a1[10];
  if ( v17 < 0x38 )
  {
    v31 = 56;
    v26 = a1[10];
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with user data too small\n"
      "   Section header: %p\n"
      "   UserDataSize: %lu; needed: %lu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v26,
      v31);
    return 3222601731LL;
  }
  if ( v16 + v17 > a2 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() found assembly information section with user data extending beyond section data\n"
      "   Section header: %p\n"
      "   UserDataSize: %lu\n"
      "   UserDataOffset: %lu\n"
      "   Section size: %Iu\n",
      "RtlpCrackActivationContextStringSectionHeader",
      a1,
      v17,
      v16,
      a2);
    return 3222601731LL;
  }
  if ( a4 )
  {
    *a4 = a1[3];
  }
  if ( a10 )
  {
    *a10 = a1[10];
  }
  if ( a11 )
  {
    if ( a1[9] )
    {
      *a11 = (char *)a1 + (unsigned int)a1[9];
    }
    else
    {
      *a11 = 0LL;
    }
  }
  return 0LL;
}
