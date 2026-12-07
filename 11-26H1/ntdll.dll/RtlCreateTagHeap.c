/*
 * XREFs of RtlCreateTagHeap
 * Callers:
 *     CsrClientConnectToServer
 *     LdrpInitializeProcess
 *     RtlDebugCreateTagHeap
 *     TpInitializePackage
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlDebugCreateTagHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAllocateTags
 *     RtlStringCbCopyW
 */

ULONG RtlCreateTagHeap(HANDLE HeapHandle, ULONG Flags, PCWSTR TagPrefix, PCWSTR TagNames)
{
  char v8; // r13
  ULONG v10; // ebx
  ULONG TagHeap; // ebx
  int v12; // ebx
  unsigned int v13; // edx
  WCHAR *v14; // r14
  PCWSTR v16; // rcx
  __int64 Tags; // rax
  __int64 v18; // r10
  __int64 v19; // r15
  __int64 v21; // r10
  unsigned __int64 v22; // r11
  _WORD *v23; // r14
  __int64 v24; // r10

  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    return 0;
  }
  if ( !RtlpGlobalTagHeap )
  {
    RtlpGlobalTagHeap = (__int64)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x2C8uLL);
    if ( !RtlpGlobalTagHeap )
    {
      return 0;
    }
  }
  v8 = 0;
  if ( HeapHandle )
  {
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return 0;
    }
  }
  if ( !HeapHandle )
  {
LABEL_14:
    v12 = 0;
    v13 = 0;
    if ( *TagNames == 33 )
    {
      v14 = (WCHAR *)(TagNames + 1);
      while ( *TagNames++ )
      {
        ;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v16 = TagNames;
    while ( *v16 )
    {
      while ( *v16++ )
      {
        ;
      }
      ++v13;
    }
    if ( !v13 || (Tags = RtlpAllocateTags((__int64)HeapHandle, v13), (v18 = Tags) == 0) )
    {
LABEL_45:
      TagHeap = v12 << 18;
      goto LABEL_46;
    }
    v19 = 23LL;
    v12 = *(unsigned __int16 *)(Tags + 16);
    if ( (_WORD)v12 )
    {
      if ( v12 != 2048 )
      {
        goto LABEL_32;
      }
      RtlStringCbCopyW((_WORD *)(Tags + 20), 0x2EuLL, L"GlobalTags");
      v18 = v21 + 72;
    }
    else
    {
      if ( v14 )
      {
        RtlStringCbCopyW((_WORD *)(Tags + 20), 0x2EuLL, v14);
      }
      v18 += 72LL;
    }
    v12 = *(unsigned __int16 *)(v18 + 16);
LABEL_32:
    if ( !TagPrefix )
    {
      goto LABEL_38;
    }
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( TagPrefix[v22] );
    if ( v22 && v22 < 0x13 )
    {
      v19 = 23 - v22;
    }
    else
    {
LABEL_38:
      v22 = 0LL;
      TagPrefix = 0LL;
    }
    while ( *TagNames )
    {
      v23 = (_WORD *)(v18 + 20);
      if ( TagPrefix )
      {
        RtlStringCbCopyW((_WORD *)(v18 + 20), 2 * v19, TagPrefix);
        v23 += v22;
      }
      RtlStringCbCopyW(v23, 2 * (v19 - v22), TagNames);
      while ( *TagNames++ )
      {
        ;
      }
      v18 = v24 + 72;
    }
    goto LABEL_45;
  }
  v10 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v10 & 0x10000000) != 0 || (v10 & 0x61000000) == 0 )
  {
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v8 = 1;
    }
    goto LABEL_14;
  }
  TagHeap = RtlDebugCreateTagHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v10, TagPrefix, TagNames);
LABEL_46:
  if ( v8 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
  }
  return TagHeap;
}
