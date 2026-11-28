/*
 * XREFs of ?SQMEnterEditMode@CGridSQMRecorder@@UEAAXXZ @ 0x180584610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridSQMRecorder::SQMEnterEditMode(CGridSQMRecorder *this)
{
  unsigned int v2; // eax
  ULONGLONG TickCount64; // rax
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 72) )
  {
    v2 = GetTickCount64() - *((_DWORD *)this + 144);
    v4[0] = 0x100000010LL;
    v4[1] = v2;
    WinSqmAddToStreamEx(0LL, 11712LL, 1LL, v4, 0);
  }
  *((_DWORD *)this + 175) = 0;
  TickCount64 = GetTickCount64();
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 71) = TickCount64;
}
