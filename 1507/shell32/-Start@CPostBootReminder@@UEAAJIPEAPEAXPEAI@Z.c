/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x18014DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPostBootReminder@@UEAAKXZ @ 0x180062340 (-Release@CPostBootReminder@@UEAAKXZ.c)
 */

__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, __int64 a2, void **a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  CPostBootReminder *v5; // rdi
  signed int LastError; // eax

  v4 = 0;
  *a4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 4);
  v5 = (CPostBootReminder *)((char *)this - 8);
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CPostBootReminder::_ThreadProc, (char *)this - 8, 8u, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
    CPostBootReminder::Release(v5);
  }
  return v4;
}
