/*
 * XREFs of PsQuerySyscallProviderInformation
 * Callers:
 *     <none>
 * Callees:
 *     PspGetNextSyscallProviderProcess
 */

__int64 __fastcall PsQuerySyscallProviderInformation(
        __int64 a1,
        int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        _QWORD *a5)
{
  __int64 v6; // rsi
  __int64 result; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rdx
  __int64 NextSyscallProviderProcess; // rax

  v6 = a1;
  result = 3221225475LL;
  if ( !a2 )
  {
    v8 = (unsigned __int64)a4 >> 3;
    v9 = 0LL;
    v10 = 0LL;
    while ( 1 )
    {
      NextSyscallProviderProcess = PspGetNextSyscallProviderProcess(a1, v10, a3, a4);
      if ( !NextSyscallProviderProcess )
      {
        break;
      }
      if ( (*(_DWORD *)(NextSyscallProviderProcess + 500) & 0x40000008) == 0 )
      {
        if ( v9 < v8 )
        {
          *(_QWORD *)(a3 + 8 * v9) = *(_QWORD *)(NextSyscallProviderProcess + 464);
        }
        ++v9;
      }
      v10 = (_QWORD *)NextSyscallProviderProcess;
      a1 = v6;
    }
    result = v8 < v9 ? 0x80000005 : 0;
    if ( a5 )
    {
      *a5 = 8 * v9;
    }
  }
  return result;
}
