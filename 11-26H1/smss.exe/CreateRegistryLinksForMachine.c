/*
 * XREFs of CreateRegistryLinksForMachine
 * Callers:
 *     InitializeWow64OnBoot
 * Callees:
 *     CreateMergeLink
 *     PathReplaceGreedy
 *     Wow64SelectWowNodePathInternal
 */

__int64 __fastcall CreateRegistryLinksForMachine(__int16 a1)
{
  char v1; // r12
  unsigned __int16 *v2; // r13
  int MergeLink; // ebx
  unsigned int i; // esi
  __int64 v5; // r8
  _UNICODE_STRING *v6; // r15
  _UNICODE_STRING *p_DestinationString; // r14
  int v8; // eax
  __int16 v9; // dx
  __int16 v10; // dx
  USHORT v11; // bx
  unsigned int v12; // edi
  WCHAR *Heap; // rax
  WCHAR *v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v17; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 == 332 )
  {
    v2 = 0LL;
    v1 = 0;
  }
  else
  {
    v1 = 1;
    v2 = (unsigned __int16 *)Wow64SelectWowNodePathInternal(a1);
  }
  MergeLink = 0;
  for ( i = 0; i < 0x4E; ++i )
  {
    v5 = 16LL * i;
    DestinationString = 0LL;
    v17 = 0LL;
    v6 = (_UNICODE_STRING *)&RegistrySymbolicLinks[v5 + 8];
    p_DestinationString = (_UNICODE_STRING *)&RegistrySymbolicLinks[v5];
    if ( v1 )
    {
      v8 = *v2;
      v9 = v8 - 24;
      if ( v8 - 24 < 0 )
      {
        v9 = 24 - v8;
      }
      v10 = 2 * v9;
      v11 = RegistrySymbolicLinks[v5 + 1] + v10;
      v12 = (unsigned __int16)(RegistrySymbolicLinks[v5 + 9] + v10);
      Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v11);
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v11;
      DestinationString.Buffer = Heap;
      v14 = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v12);
      *(_QWORD *)&v17.Length = 0LL;
      v17.MaximumLength = v12;
      v17.Buffer = v14;
      if ( !DestinationString.Buffer )
      {
        return 3221225495LL;
      }
      if ( !v14 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
        return 3221225495LL;
      }
      RtlCopyUnicodeString(&DestinationString, p_DestinationString);
      RtlCopyUnicodeString(&v17, v6);
      PathReplaceGreedy(Wowx86NodeString, v2, &DestinationString.Length);
      PathReplaceGreedy(Wowx86NodeString, v2, &v17.Length);
      p_DestinationString = &DestinationString;
      v6 = &v17;
    }
    MergeLink = CreateMergeLink((__int128 *)p_DestinationString, (PVOID *)v6);
    if ( v1 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, p_DestinationString->Buffer);
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6->Buffer);
    }
    if ( MergeLink < 0 )
    {
      return (unsigned int)MergeLink;
    }
  }
  return (unsigned int)MergeLink;
}
