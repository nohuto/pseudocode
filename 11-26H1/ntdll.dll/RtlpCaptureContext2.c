/*
 * XREFs of RtlpCaptureContext2
 * Callers:
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     <none>
 */

void __fastcall RtlpCaptureContext2(PCONTEXT a1)
{
  M128A v1; // xmm6
  M128A v2; // xmm7
  M128A v3; // xmm8
  M128A v4; // xmm9
  M128A v5; // xmm10
  M128A v6; // xmm11
  M128A v7; // xmm12
  M128A v8; // xmm13
  M128A v9; // xmm14
  M128A v10; // xmm15

  __readeflags();
  *(_DWORD *)((char *)&a1->Header[0].Low + 2) = 0;
  a1->FltSave.XmmRegisters[6] = v1;
  a1->FltSave.XmmRegisters[7] = v2;
  a1->FltSave.XmmRegisters[8] = v3;
  a1->FltSave.XmmRegisters[9] = v4;
  a1->FltSave.XmmRegisters[10] = v5;
  a1->FltSave.XmmRegisters[11] = v6;
  a1->FltSave.XmmRegisters[12] = v7;
  a1->FltSave.XmmRegisters[13] = v8;
  a1->FltSave.XmmRegisters[14] = v9;
  a1->FltSave.XmmRegisters[15] = v10;
  a1->FltSave.MxCsr = _mm_getcsr();
  JUMPOUT(0x1801270ACLL);
}
