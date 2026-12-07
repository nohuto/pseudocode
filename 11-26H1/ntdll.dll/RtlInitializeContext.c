/*
 * XREFs of ?RtlInitializeContext@@YAXPEAXPEAU_CONTEXT@@000@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlRaiseStatus
 */

void __fastcall RtlInitializeContext(void *a1, struct _CONTEXT *a2, DWORD64 a3, DWORD64 a4, void *a5)
{
  struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *Header; // rbx

  if ( ((unsigned __int8)a5 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_BAD_INITIAL_STACK);
  }
  Header = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)a2->Header;
  a2->Rax = 0LL;
  a2->Rbx = 1LL;
  a2->EFlags = 512;
  a2->Rsp = (DWORD64)a5;
  a2->Rbp = 0LL;
  a2->Rsi = 4LL;
  a2->Rdi = 5LL;
  a2->R8 = 8LL;
  a2->R10 = 10LL;
  a2->R11 = 11LL;
  a2->R12 = 12LL;
  a2->R13 = 13LL;
  a2->R14 = 14LL;
  a2->R15 = 15LL;
  memset_thunk_772440563353939046(&a2->FltSave, 0, 0x200uLL);
  LOWORD(Header->Header[0].Low) = 639;
  a2->MxCsr = 8064;
  a2->FltSave.MxCsr = 8064;
  a2->R9 = 0xF0E0D0C0A0908070uLL;
  a2->Rip = a4;
  a2->ContextFlags = 1048587;
  a2->Rcx = a3;
}
