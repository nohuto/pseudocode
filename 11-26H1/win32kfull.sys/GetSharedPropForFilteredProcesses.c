/*
 * XREFs of GetSharedPropForFilteredProcesses
 * Callers:
 *     _GetProp
 * Callees:
 *     GETCLIENTWNDINFO
 */

__int64 __fastcall GetSharedPropForFilteredProcesses(const struct tagWND *a1, __int16 a2)
{
  volatile void *v3; // rcx
  int v4; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int16 v6; // dx
  __int64 result; // rax
  volatile void *Address; // [rsp+40h] [rbp+8h]

  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
  {
    for ( Address = *(volatile void **)(GETCLIENTWNDINFO(a1) + 24); Address; Address = v3 )
    {
      v4 = 0;
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v3);
      ProbeForRead(Address, 0x618uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      while ( v4 < 64 )
      {
        v6 = *((_WORD *)Address + 12 * v4 + 8);
        result = *((_QWORD *)Address + 3 * v4 + 1);
        if ( !v6 )
        {
          return 0LL;
        }
        if ( v6 == a2 )
        {
          return result;
        }
        ++v4;
      }
      v3 = (volatile void *)*((_QWORD *)Address + 3 * v4);
    }
  }
  return 0LL;
}
