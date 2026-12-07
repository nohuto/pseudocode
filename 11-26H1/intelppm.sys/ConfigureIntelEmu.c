/*
 * XREFs of ConfigureIntelEmu
 * Callers:
 *     PctDiscoverPlatformCtrs
 * Callees:
 *     PctGetIntelEsuType
 *     PctPlatformCounterState
 */

unsigned __int64 __fastcall ConfigureIntelEmu(__int64 a1, int a2, char a3)
{
  __int64 v4; // rdi
  unsigned __int64 result; // rax
  __int64 v6; // r8

  v4 = PctPlatformCounterState(a1, a2);
  result = PctGetIntelEsuType();
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
    {
      result = 0xF4240uLL / (1LL << a3);
      v6 = result;
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    v6 = 1LL << a3;
  }
  *(_QWORD *)(v4 + 32) = v6;
  return result;
}
