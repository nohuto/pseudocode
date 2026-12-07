/*
 * XREFs of ObpInitializeObjectRefsByStack
 * Callers:
 *     ObpRegisterObject
 * Callees:
 *     ObpCleanupObjectRefsByStack
 *     ObpGetObjectRefsByStack
 *     ObpTraceAllocateMemory
 *     RtlStringCbCopyA
 */

unsigned __int64 __fastcall ObpInitializeObjectRefsByStack(__int64 a1)
{
  unsigned __int64 result; // rax
  char *ObjectRefsByStack; // rax
  char *v4; // rbx
  unsigned int v5; // r8d
  _QWORD *v6; // rcx
  char v7; // cl

  result = (unsigned int)(ObpNumTracedObjects + 1);
  if ( (unsigned int)result <= ObpTracedObjectLimit )
  {
    ObjectRefsByStack = (char *)ObpGetObjectRefsByStack(a1);
    v4 = ObjectRefsByStack;
    if ( ObjectRefsByStack )
    {
      ObpCleanupObjectRefsByStack((unsigned __int64)ObjectRefsByStack);
    }
    else
    {
      result = (unsigned __int64)ObpTraceAllocateMemory(0x40uLL);
      v4 = (char *)result;
      if ( !result )
      {
        return result;
      }
      v5 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
      v6 = ObpObjectTable;
      *(_QWORD *)(result + 8) = *((_QWORD *)ObpObjectTable + v5);
      v6[v5] = result;
    }
    ++ObpNumTracedObjects;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *(_QWORD *)v4 = a1;
    RtlStringCbCopyA(v4 + 16, 0xFuLL, (NTSTRSAFE_PCSTR)&KeGetCurrentThread()->ApcState.Process[1].SecureState);
    v7 = *(_BYTE *)(a1 + 25);
    *(_BYTE *)(a1 + 25) = v7 | 1;
    result = (unsigned int)ObpTraceFlags;
    if ( (ObpTraceFlags & 0x40) != 0 )
    {
      *(_BYTE *)(a1 + 25) = v7 | 3;
    }
  }
  return result;
}
