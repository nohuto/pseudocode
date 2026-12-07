/*
 * XREFs of LdrpHandleUserCopyAttributeList
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpLogInternal
 */

__int64 LdrpHandleUserCopyAttributeList()
{
  struct _PEB *v0; // rdi
  unsigned int v1; // ebx
  _QWORD *AttributeList; // rdx
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax

  v0 = NtCurrentPeb();
  v1 = 0;
  AttributeList = v0->ProcessParameters->AttributeList;
  if ( AttributeList )
  {
    v3 = 0LL;
    v4 = (unsigned __int64)(*AttributeList - 8LL) >> 5;
    if ( v4 )
    {
      while ( 1 )
      {
        v1 = -1073741811;
        if ( AttributeList[4 * v3 + 1] != 655394LL )
        {
          break;
        }
        v5 = (_QWORD *)AttributeList[4 * v3 + 3];
        if ( !v5 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            4762LL,
            "LdrpHandleUserCopyAttributeList",
            0,
            "Received invalid NULL HeapFeatures attribute\n");
          goto LABEL_12;
        }
        if ( (*(_BYTE *)v5 & 3u) > 1 || (*v5 & 3LL) != *v5 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            4777LL,
            "LdrpHandleUserCopyAttributeList",
            0,
            "Failed to set HeapFeatures attribute, st=0x%08lx, value=0x%I64x\n",
            -1073741811,
            *v5);
          goto LABEL_12;
        }
        qword_1801C4268 = *v5;
        v1 = 0;
        if ( ++v3 >= v4 )
        {
          goto LABEL_13;
        }
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        4791LL,
        "LdrpHandleUserCopyAttributeList",
        0,
        "Unknown attribute=0x%08Ix\n",
        AttributeList[4 * v3 + 1]);
LABEL_12:
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        4803LL,
        "LdrpHandleUserCopyAttributeList",
        0,
        "Failed to parse attribute list with status=0x%08lx\n",
        -1073741811);
    }
  }
LABEL_13:
  result = v1;
  v0->ProcessParameters->AttributeList = 0LL;
  return result;
}
