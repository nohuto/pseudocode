/*
 * XREFs of ?UpdateMuxPosition@DISPLAY_MUX_DEVICE@@QEAAXXZ
 * Callers:
 *     ?UpdateMuxPosition@DISPLAY_MUX_PAIRING@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DISPLAY_MUX_DEVICE::UpdateMuxPosition(DISPLAY_MUX_DEVICE *this)
{
  int (__fastcall *v1)(_QWORD, unsigned int *); // rax
  unsigned int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall *)(_QWORD, unsigned int *))*((_QWORD *)this + 18);
  v4 = 0;
  if ( v1(*((_QWORD *)this + 14), &v4) >= 0 )
  {
    v3 = v4;
    *((_DWORD *)this + 18) = v4;
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 1587;
  }
}
