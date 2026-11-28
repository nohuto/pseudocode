/*
 * XREFs of ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18008B0E0
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B598 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18008B15C (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 */

int __fastcall CUADBLog::Initialize(CUADBLog *this, HKEY a2, unsigned int a3)
{
  int result; // eax
  __int64 v5; // r8
  const wchar_t *v6; // r9
  __int64 v7; // rax
  _WORD *v8; // rdx

  result = CUADBLog::SetRoot(this, a2, a3);
  if ( result >= 0 )
  {
    v5 = 2147483646LL;
    v6 = L"UEME_CTLCUACount:ctor";
    v7 = 260LL;
    v8 = (_WORD *)((char *)this + 104);
    do
    {
      if ( !v5 )
        goto LABEL_7;
      if ( !*v6 )
        break;
      *v8++ = *v6++;
      --v5;
      --v7;
    }
    while ( v7 );
    if ( v7 )
    {
LABEL_7:
      *v8 = 0;
      result = 0;
      *((_DWORD *)this + 158) = 1;
      return result;
    }
    *(v8 - 1) = 0;
    return -2147024774;
  }
  return result;
}
