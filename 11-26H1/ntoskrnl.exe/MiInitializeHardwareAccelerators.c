/*
 * XREFs of MiInitializeHardwareAccelerators
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiRegisterForHardwareAcceleratorChanges
 */

char *__fastcall MiInitializeHardwareAccelerators(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char *result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
    qword_140E368D0 = (__int64)&qword_140E368C8;
    qword_140E368C8 = &qword_140E368C8;
    do
    {
      v2 = 16 * v1++;
      result = (char *)&MiState + v2 + 39808;
      *(_QWORD *)((char *)&MiState + v2 + 39816) = result;
      *(_QWORD *)((char *)&MiState + v2 + 39808) = result;
    }
    while ( v1 != 64 );
  }
  else if ( a1 == 2 )
  {
    return (char *)MiRegisterForHardwareAcceleratorChanges();
  }
  return result;
}
