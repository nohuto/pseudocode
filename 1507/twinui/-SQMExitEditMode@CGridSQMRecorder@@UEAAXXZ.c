/*
 * XREFs of ?SQMExitEditMode@CGridSQMRecorder@@UEAAXXZ @ 0x180584690
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CGridSQMRecorder::SQMExitEditMode(CGridSQMRecorder *this)
{
  int v2; // eax
  _DWORD v3[10]; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 72) = GetTickCount64();
  memset_0(v3, 0, 0x20uLL);
  v3[2] = *((_DWORD *)this + 175);
  v2 = *((_DWORD *)this + 144) - *((_DWORD *)this + 142);
  v3[0] = 16;
  v3[4] = 16;
  v3[1] = 1;
  v3[5] = 1;
  v3[6] = v2;
  WinSqmAddToStreamEx(0LL, 11710LL, 2LL, v3, 0);
}
