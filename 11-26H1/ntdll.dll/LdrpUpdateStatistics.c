/*
 * XREFs of LdrpUpdateStatistics
 * Callers:
 *     LdrpDrainWorkQueue
 *     LdrpWorkCallback
 * Callees:
 *     <none>
 */

struct _TEB *LdrpUpdateStatistics()
{
  struct _TEB *result; // rax

  if ( LdrpStatistics < (unsigned int)LdrpWorkInProgress )
  {
    LdrpStatistics = LdrpWorkInProgress;
  }
  result = NtCurrentTeb();
  if ( (result->SameTebFlags & 0x2000) != 0 )
  {
    ++dword_1801C8684;
  }
  else
  {
    ++dword_1801C8688;
  }
  return result;
}
