/*
 * XREFs of EmCpuMatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     EmpCheckOperator
 */

__int64 __fastcall EmCpuMatchCallback(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, int a6)
{
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int8 *VendorString; // rcx
  __int64 v9; // rax
  int v10; // r8d
  int v11; // edx

  if ( !a3 || !a5 || a6 != 4 || a4 != 4 )
  {
    return 1LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( **(_BYTE **)a3 != 42 )
  {
    VendorString = CurrentPrcb->VendorString;
    v9 = *(_QWORD *)a3 - (_QWORD)CurrentPrcb->VendorString;
    do
    {
      v10 = VendorString[v9];
      v11 = *VendorString - v10;
      if ( v11 )
      {
        break;
      }
      ++VendorString;
    }
    while ( v10 );
    if ( v11 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)EmpCheckOperator(*(unsigned __int8 **)(a3 + 8), CurrentPrcb->CpuType, a5[1])
    && (unsigned int)EmpCheckOperator(*(unsigned __int8 **)(a3 + 16), CurrentPrcb->CpuModel, a5[2]) )
  {
    return (unsigned int)EmpCheckOperator(*(unsigned __int8 **)(a3 + 24), CurrentPrcb->CpuStepping, a5[3]) != 0 ? 2 : 0;
  }
  else
  {
    return 0LL;
  }
}
