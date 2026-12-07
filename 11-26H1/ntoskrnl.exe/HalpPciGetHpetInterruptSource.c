/*
 * XREFs of HalpPciGetHpetInterruptSource
 * Callers:
 *     HalpTimerRegister
 * Callees:
 *     HalpPciGetHpetInterruptSourceAmd
 *     HalpPciGetHpetInterruptSourceIntel
 *     HalSocGetAcpiTable
 */

__int64 __fastcall HalpPciGetHpetInterruptSource(char a1, __int64 a2, int *a3, int *a4)
{
  int HpetInterruptSourceAmd; // edi
  char *AcpiTable; // rax
  char *v10; // rax
  int v11; // eax
  int v12; // ecx

  HpetInterruptSourceAmd = -1073741275;
  AcpiTable = HalSocGetAcpiTable(1380011332);
  if ( !AcpiTable
    || (HpetInterruptSourceAmd = HalpPciGetHpetInterruptSourceIntel((__int64)AcpiTable, a1, a2),
        HpetInterruptSourceAmd == -1073741275) )
  {
    v10 = HalSocGetAcpiTable(1397904969);
    if ( !v10 )
    {
LABEL_7:
      *(_QWORD *)(a2 + 4) = 0LL;
      v12 = 0;
      *(_DWORD *)a2 = 0;
      *a3 = 0;
      goto LABEL_8;
    }
    HpetInterruptSourceAmd = HalpPciGetHpetInterruptSourceAmd((__int64)v10, a1, a2);
  }
  if ( HpetInterruptSourceAmd < 0 )
  {
    goto LABEL_7;
  }
  *a3 = *(unsigned __int8 *)(a2 + 8) | (*(_DWORD *)(a2 + 4) << 8);
  *a4 = 0;
  v11 = *(_BYTE *)(a2 + 9) & 0x1F;
  *a4 = v11;
  v12 = v11 | (32 * (*(_BYTE *)(a2 + 10) & 7));
LABEL_8:
  *a4 = v12;
  return (unsigned int)HpetInterruptSourceAmd;
}
