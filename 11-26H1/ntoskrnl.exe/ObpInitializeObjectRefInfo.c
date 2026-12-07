/*
 * XREFs of ObpInitializeObjectRefInfo
 * Callers:
 *     ObpRegisterObject
 * Callees:
 *     memset_0
 *     ObpGetObjectRefInfo
 *     ObpTraceAllocateMemory
 *     RtlStringCbCopyA
 */

unsigned __int64 __fastcall ObpInitializeObjectRefInfo(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned int *ObjectRefInfo; // r10
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _DWORD *v6; // r10
  __int64 v7; // rax
  char v8; // cl

  result = (unsigned int)(ObpNumTracedObjects + 1);
  if ( (unsigned int)result <= ObpTracedObjectLimit )
  {
    ObjectRefInfo = ObpGetObjectRefInfo(a1);
    if ( !ObjectRefInfo )
    {
      result = (unsigned __int64)ObpTraceAllocateMemory(0x23E0uLL);
      ObjectRefInfo = (unsigned int *)result;
      if ( !result )
      {
        return result;
      }
      v4 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
      v5 = ObpObjectTable;
      *(_QWORD *)(result + 8) = *((_QWORD *)ObpObjectTable + v4);
      v5[v4] = result;
      *(_DWORD *)(result + 36) = 508;
    }
    ++ObpNumTracedObjects;
    *(_QWORD *)ObjectRefInfo = a1;
    RtlStringCbCopyA(
      (NTSTRSAFE_PSTR)ObjectRefInfo + 16,
      0xFuLL,
      (NTSTRSAFE_PCSTR)&KeGetCurrentThread()->ApcState.Process[1].SecureState);
    v7 = (unsigned int)v6[9];
    v6[8] = 0;
    memset_0(v6 + 10, 0, 18 * v7);
    v8 = *(_BYTE *)(a1 + 25);
    *(_BYTE *)(a1 + 25) = v8 | 1;
    result = (unsigned int)ObpTraceFlags;
    if ( (ObpTraceFlags & 0x40) != 0 )
    {
      *(_BYTE *)(a1 + 25) = v8 | 3;
    }
  }
  return result;
}
