/*
 * XREFs of ExpExTimerAttributesAreValid
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 * Callees:
 *     <none>
 */

char __fastcall ExpExTimerAttributesAreValid(int a1)
{
  char v1; // r8
  int v2; // ecx
  __int64 i; // rdx

  v1 = 0;
  if ( (a1 & 0x8000000E) == a1 )
  {
    v2 = a1 & 0xE;
    for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
    {
      if ( v2 == *((_DWORD *)qword_14003BF58 + i) )
      {
        return 1;
      }
    }
  }
  return v1;
}
