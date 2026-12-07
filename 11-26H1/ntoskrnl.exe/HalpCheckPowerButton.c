/*
 * XREFs of HalpCheckPowerButton
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiPmRegisterRead
 *     HalpShutdown
 *     InbvCheckDisplayOwnership
 */

void __fastcall HalpCheckPowerButton(__int64 a1)
{
  __int16 v1; // bx
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( ((_DWORD)KiBugCheckData || InbvCheckDisplayOwnership(a1)) && HalpShutdownContext && PmRegisters[0] )
  {
    HalpAcpiPmRegisterRead(0, 0, (__int64)&v2, 2u, 0LL);
    v1 = v2;
    if ( byte_140F89110 )
    {
      HalpAcpiPmRegisterRead(3, 0, (__int64)&v2, 2u, 0LL);
      v1 |= v2;
    }
    if ( (v1 & 0x100) != 0 && v1 >= 0 )
    {
      HalpShutdown();
    }
  }
}
