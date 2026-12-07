/*
 * XREFs of SetSharedPropForFilteredProcesses
 * Callers:
 *     InternalSetProp
 * Callees:
 *     GETCLIENTWNDINFO
 */

__int64 __fastcall SetSharedPropForFilteredProcesses(const struct tagWND *a1, __int16 a2, __int64 a3)
{
  volatile void *v5; // rcx
  int v6; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int16 v8; // dx
  volatile void *Address; // [rsp+40h] [rbp+8h]

  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
  {
    for ( Address = *(volatile void **)(GETCLIENTWNDINFO(a1) + 24); Address; Address = v5 )
    {
      v6 = 0;
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v5);
      ProbeForWrite(Address, 0x618uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      while ( v6 < 64 )
      {
        v8 = *((_WORD *)Address + 12 * v6 + 8);
        if ( !v8 )
        {
          return 0LL;
        }
        if ( v8 == a2 )
        {
          *((_QWORD *)Address + 3 * v6 + 1) = a3;
          return 1LL;
        }
        ++v6;
      }
      v5 = (volatile void *)*((_QWORD *)Address + 3 * v6);
    }
  }
  return 0LL;
}
