/*
 * XREFs of ObpDeleteDeviceMap
 * Callers:
 *     ObDereferenceDeviceMap
 *     ObpSetDeviceMap
 * Callees:
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObDereferenceDeviceMap
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ObpDeleteDeviceMap(PVOID P)
{
  void *v2; // rcx
  __int64 i; // rdi
  void *v4; // rax
  __int64 v5; // rcx

  v2 = (void *)*((_QWORD *)P + 2);
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'mDbO');
  }
  ObCloseHandle(*((HANDLE *)P + 31), 0);
  ObfDereferenceObject(*(PVOID *)P);
  for ( i = 0LL; i != 26; ++i )
  {
    if ( *((_QWORD *)P + i + 4) )
    {
      v4 = (void *)ObFastReplaceObject((volatile __int64 *)P + i + 4, 0LL);
      ObfDereferenceObject(v4);
    }
  }
  v5 = *((_QWORD *)P + 3);
  if ( v5 )
  {
    ObDereferenceDeviceMap(v5, 1LL);
  }
  ExFreePoolWithTag(P, 'mDbO');
}
