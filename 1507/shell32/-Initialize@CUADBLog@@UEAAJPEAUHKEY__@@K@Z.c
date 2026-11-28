/*
 * XREFs of ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18007B0E0
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x1800798B4 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18007B130 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     sub_1800DB700 @ 0x1800DB700 (sub_1800DB700.c)
 */

int __fastcall CUADBLog::Initialize(CUADBLog *this, HKEY a2, unsigned int a3)
{
  int result; // eax

  result = CUADBLog::SetRoot(this, a2, a3);
  if ( result >= 0 )
  {
    result = sub_1800DB700((int)this + 104, 260, 0, (unsigned int)L"UEME_CTLCUACount:ctor", 2147483646LL);
    if ( result >= 0 )
      *((_DWORD *)this + 158) = 1;
  }
  return result;
}
