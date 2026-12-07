/*
 * XREFs of PfpDeprioritizeOldPagesInWs
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     MmUpdateOldWorkingSetPages
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpDeprioritizeOldPagesInWs(__int64 a1, char a2)
{
  size_t v4; // r8
  volatile void *v5; // rdx
  unsigned int v6; // eax
  int updated; // ebx
  char v8; // r8
  __int128 Destination; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-18h]
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  Destination = 0LL;
  v11 = 0;
  Object = 0LL;
  if ( *(_DWORD *)(a1 + 24) == 24 )
  {
    if ( a2 )
    {
      ProbeForRead(*(volatile void **)(a1 + 16), 0x18uLL, 8u);
    }
    v4 = *(unsigned int *)(a1 + 24);
    v5 = *(volatile void **)(a1 + 16);
    if ( a2 )
    {
      RtlCopyFromUser(&Destination, v5, v4);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, v5, v4);
    }
    if ( (_DWORD)Destination != 3
      || v11 >> 6
      || (v6 = v11 & 0xF, v6 > 8)
      || ((v11 >> 4) & 3) == 3
      || v6 == 8 && ((v11 >> 4) & 3) == 0 )
    {
      updated = -1073741811;
    }
    else
    {
      updated = ObpReferenceObjectByHandleWithTag(
                  *((ULONG_PTR *)&Destination + 1),
                  0x2000u,
                  (__int64)PsProcessType,
                  a2,
                  'sWfP',
                  &Object,
                  0LL,
                  0LL);
      if ( updated >= 0 )
      {
        v8 = 0;
        if ( ((v11 >> 4) & 3) != 0 )
        {
          v8 = 1;
          if ( ((v11 >> 4) & 3) == 1 )
          {
            v8 = 3;
          }
        }
        updated = MmUpdateOldWorkingSetPages((ULONG_PTR)Object, v11 & 0xF, v8);
      }
    }
  }
  else
  {
    updated = -1073741306;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'sWfP');
  }
  return (unsigned int)updated;
}
