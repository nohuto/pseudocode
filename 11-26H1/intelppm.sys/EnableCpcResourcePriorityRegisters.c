/*
 * XREFs of EnableCpcResourcePriorityRegisters
 * Callers:
 *     CpcReinitializeHandler
 *     InitAcpiCpc
 * Callees:
 *     _guard_dispatch_icall
 *     CpcRegisterIsSupportedEx
 *     ReadGenAddrMaybeHiddenEx
 *     WriteGenAddrMaybeHiddenEx
 */

void __fastcall EnableCpcResourcePriorityRegisters(__int64 a1, unsigned __int8 *a2)
{
  unsigned int i; // ebx
  unsigned __int8 *v5; // rbp
  __int64 v6; // r8
  unsigned __int64 GenAddrMaybeHidden; // rax

  if ( _bittest64((const signed __int64 *)(a1 + 280), 0x32u) )
  {
    for ( i = 0; i < *(_DWORD *)a2; ++i )
    {
      v5 = &a2[104 * i];
      if ( CpcRegisterIsSupportedEx((__int64)(v5 + 40)) )
      {
        GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(a1, &a2[v6 + 16]);
        WriteGenAddrMaybeHiddenEx(a1, v5 + 40, GenAddrMaybeHidden);
      }
    }
    if ( qword_140019578 )
    {
      qword_140019578();
    }
  }
}
