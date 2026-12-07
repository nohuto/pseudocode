/*
 * XREFs of HalpAcpiInitializePmRegisters
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiSetupPmRegister
 *     HalpAcpiSetupPmRegisterLegacy
 */

__int64 __fastcall HalpAcpiInitializePmRegisters(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( (unsigned __int8)byte_140FBC0C8 >= 5u && (dword_140FBC130 & 0x100000) != 0 )
  {
    return 3221225659LL;
  }
  if ( (int)HalpAcpiSetupPmRegisterLegacy(
              a1,
              dword_140FBC0F8,
              &qword_140FBC154,
              (unsigned __int8)byte_140FBC118,
              2u,
              (__int64)PmRegisters) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x8200uLL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\pmregs.c", 0xC2uLL);
  }
  if ( (int)HalpAcpiSetupPmRegisterLegacy(
              v2,
              dword_140FBC100,
              &qword_140FBC16C,
              (unsigned __int8)byte_140FBC119,
              2u,
              (__int64)&byte_140F890B0) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x8200uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\pmregs.c", 0xD1uLL);
  }
  HalpAcpiSetupPmRegisterLegacy(
    v3,
    dword_140FBC10C,
    &qword_140FBC190,
    (unsigned __int8)byte_140FBC11B,
    4u,
    (__int64)&unk_140F890E0);
  HalpAcpiSetupPmRegisterLegacy(
    v4,
    dword_140FBC0FC,
    &qword_140FBC160,
    (unsigned __int8)byte_140FBC118,
    2u,
    (__int64)&byte_140F89110);
  HalpAcpiSetupPmRegisterLegacy(
    v5,
    dword_140FBC104,
    &qword_140FBC178,
    (unsigned __int8)byte_140FBC119,
    2u,
    (__int64)&byte_140F89140);
  HalpAcpiSetupPmRegisterLegacy(
    v6,
    dword_140FBC108,
    &qword_140FBC184,
    (unsigned __int8)byte_140FBC11A,
    1u,
    (__int64)&unk_140F89170);
  if ( (unsigned __int8)byte_140FBC0C8 > 1u && (dword_140FBC130 & 0x400) != 0 )
  {
    HalpAcpiSetupPmRegister(1uLL, 1u, (__int64)&unk_140FBC134, (__int64)&byte_140F89200);
  }
  HalpAcpiSetupPmRegisterLegacy(
    v7,
    dword_140FBC110,
    &qword_140FBC19C,
    (unsigned __int8)byte_140FBC11C,
    1u,
    (__int64)&unk_140F891A0);
  return HalpAcpiSetupPmRegisterLegacy(
           v8,
           dword_140FBC114,
           qword_140FBC1A8,
           (unsigned __int8)byte_140FBC11D,
           1u,
           (__int64)&unk_140F891D0);
}
