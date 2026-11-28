/*
 * XREFs of BaseSetNetbiosName @ 0x1800C3540
 * Callers:
 *     SetComputerNameEx2W @ 0x18002BB80 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x1800C33B0 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18002BF2C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x1800C358C (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *Data)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(Data) )
    return 0LL;
  v3 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         Data);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
