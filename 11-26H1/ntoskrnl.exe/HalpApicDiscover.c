/*
 * XREFs of HalpApicDiscover
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpApicRegisterIoUnit
 *     HalpApicSetupRegisterAccess
 *     HalRegisterPermanentAddressUsage
 *     HalSocGetAcpiTable
 */

int HalpApicDiscover()
{
  char *AcpiTable; // rbx
  int result; // eax
  LARGE_INTEGER v2; // rcx
  char *v3; // rdi
  char *v4; // rsi
  char *i; // rax
  __int64 v6; // rcx
  char *v7; // rax
  char *v8; // r8

  HalpLocalApicPhysical.QuadPart = 0LL;
  AcpiTable = HalSocGetAcpiTable(1128878145);
  if ( !AcpiTable )
  {
    return -1073741438;
  }
  result = HalpApicSetupRegisterAccess();
  if ( result >= 0 )
  {
    v2.QuadPart = *((unsigned int *)AcpiTable + 9);
    HalpLocalApicPhysical = v2;
    result = HalRegisterPermanentAddressUsage(v2, 0x400u);
    if ( result >= 0 )
    {
      v3 = AcpiTable + 44;
      v4 = &AcpiTable[*((unsigned int *)AcpiTable + 1)];
      for ( i = AcpiTable + 46; i <= v4; i = v3 + 2 )
      {
        v6 = (unsigned __int8)v3[1];
        if ( (unsigned __int8)v6 < 2u || &v3[v6] > v4 )
        {
          break;
        }
        v7 = v3;
        v8 = v3;
        v3 += v6;
        if ( *v7 == 1 && (_BYTE)v6 == 12 )
        {
          HalpApicRegisterIoUnit((LARGE_INTEGER)*((unsigned int *)v8 + 1), (unsigned __int8)v8[2], *((_DWORD *)v8 + 2));
        }
      }
      return 0;
    }
  }
  return result;
}
