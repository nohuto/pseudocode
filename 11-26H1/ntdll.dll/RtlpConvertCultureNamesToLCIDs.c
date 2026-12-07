/*
 * XREFs of RtlpConvertCultureNamesToLCIDs
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpMultiSZCchLength
 *     RtlAllocateHeap_0
 *     RtlConvertLCIDToString
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     wcsnlen
 */

BOOLEAN RtlpConvertCultureNamesToLCIDs(PCWSTR CultureNames, PCWSTR *Lcids)
{
  const wchar_t *v3; // rbx
  void *v4; // rbp
  unsigned int v5; // esi
  unsigned int i; // edi
  int v7; // r12d
  unsigned int j; // edx
  BOOLEAN v9; // bl
  PVOID Heap_0; // rax
  unsigned int v11; // r15d
  WCHAR *v12; // rdi
  unsigned int k; // ebx
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  LCID LcidValue[4]; // [rsp+48h] [rbp-50h] BYREF

  v16 = 0;
  v3 = CultureNames;
  DestinationString = 0LL;
  if ( !Lcids || !CultureNames || *Lcids || (int)LdrpMultiSZCchLength(CultureNames, (__int64)Lcids, &v16) < 0 )
  {
    return 13;
  }
  v4 = 0LL;
  v5 = 0;
  for ( i = 2 * v16; v3 && *v3 && i; i += -2 - 2 * v7 )
  {
    if ( v5 >= 4
      || (v7 = wcsnlen(v3, (unsigned __int64)i >> 1),
          RtlInitUnicodeString(&DestinationString, v3),
          !RtlCultureNameToLCID(&DestinationString, &LcidValue[v5])) )
    {
LABEL_16:
      v9 = 13;
      goto LABEL_27;
    }
    for ( j = 0; j < v5; ++j )
    {
      if ( LcidValue[v5] == LcidValue[j] )
      {
        goto LABEL_16;
      }
    }
    ++v5;
    v3 = (const wchar_t *)((char *)v3 + (unsigned int)(2 * v7) + 2);
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)((_WORD)v5 << 6) | 4u);
  v4 = Heap_0;
  if ( Heap_0 )
  {
    v11 = (unsigned __int16)((_WORD)v5 << 6) | 4;
    v12 = (WCHAR *)Heap_0;
    for ( k = 0; k < v5; ++k )
    {
      RtlConvertLCIDToString(LcidValue[k], 0x10u, 4u, v12, 0x20u);
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v12[v14] );
      v11 += -2 - v14;
      if ( v11 < 4 )
      {
        v9 = -27;
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
        return v9;
      }
      v12 += v14 + 1;
    }
    v9 = 0;
    *(_DWORD *)v12 = 0;
  }
  else
  {
    v9 = 23;
  }
LABEL_27:
  *Lcids = (PCWSTR)v4;
  return v9;
}
