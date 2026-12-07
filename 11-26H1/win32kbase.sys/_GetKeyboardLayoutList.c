/*
 * XREFs of _GetKeyboardLayoutList
 * Callers:
 *     NtUserGetKeyboardLayoutList
 * Callees:
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ApiSetEditionGetProcessWindowStation
 *     UserSetLastError
 */

struct tagKL *__fastcall GetKeyboardLayoutList(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  unsigned int v4; // ebx
  struct tagWINDOWSTATION *ProcessWindowStation; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct tagKL *result; // rax
  struct tagKL *v9; // r8
  struct tagKL *v10; // rdx
  unsigned int v11; // ecx

  v3 = a1;
  v4 = 0;
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(a1);
  result = GetKbdLayoutListHead(ProcessWindowStation, v6, v7);
  v9 = result;
  if ( result )
  {
    v10 = result;
    if ( v3 )
    {
      do
      {
        if ( (*((_DWORD *)v9 + 8) & 0x20000000) == 0 )
        {
          if ( !v3-- )
          {
            return (struct tagKL *)v4;
          }
          ++v4;
          *a2++ = *((_QWORD *)v9 + 5);
        }
        v9 = (struct tagKL *)*((_QWORD *)v9 + 2);
      }
      while ( v9 != v10 );
    }
    else
    {
      do
      {
        v11 = v4 + 1;
        if ( (*((_DWORD *)v9 + 8) & 0x20000000) != 0 )
        {
          v11 = v4;
        }
        v4 = v11;
        v9 = (struct tagKL *)*((_QWORD *)v9 + 2);
      }
      while ( v9 != result );
    }
    return (struct tagKL *)v4;
  }
  return result;
}
