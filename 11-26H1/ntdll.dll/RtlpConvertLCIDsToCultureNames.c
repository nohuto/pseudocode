/*
 * XREFs of RtlpConvertLCIDsToCultureNames
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     LdrpMultiSZCchLength
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlUnicodeStringToLcid
 *     wcsnlen
 */

BOOLEAN RtlpConvertLCIDsToCultureNames(PCWSTR Lcids, PCWSTR *CultureNames)
{
  int v2; // ebx
  PCWSTR v4; // rsi
  unsigned int v5; // r13d
  unsigned int v6; // edi
  void *ProcessHeap; // rcx
  _DWORD *Heap_0; // r14
  _DWORD *v9; // r12
  LCID v10; // edi
  unsigned int i; // ecx
  unsigned __int64 Length; // rbx
  unsigned int v13; // edi
  char *v14; // r12
  BOOLEAN v15; // bl
  unsigned int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+24h] [rbp-DCh]
  _UNICODE_STRING String; // [rsp+28h] [rbp-D8h] BYREF
  size_t v20; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  v17 = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v4 = Lcids;
  DestinationString = 0LL;
  if ( !CultureNames || !Lcids || *CultureNames || (int)LdrpMultiSZCchLength(Lcids, (__int64)CultureNames, &v17) < 0 )
  {
    return 13;
  }
  v5 = 0;
  v6 = 2 * v17;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v17 *= 2;
  Heap_0 = RtlAllocateHeap_0(ProcessHeap, 0, 0x2A8uLL);
  v9 = Heap_0;
  while ( 1 )
  {
    if ( !v4 || !*v4 || !v6 )
    {
      v15 = 0;
      *v9 = 0;
      goto LABEL_23;
    }
    if ( v5 >= 4 )
    {
      break;
    }
    v20 = wcsnlen(v4, (unsigned __int64)v6 >> 1);
    RtlInitUnicodeString(&DestinationString, v4);
    if ( (int)RtlUnicodeStringToLcid(&DestinationString, &v22[v5]) < 0 )
    {
      break;
    }
    v10 = v22[v5];
    String.Buffer = (wchar_t *)&v23;
    *(_DWORD *)&String.Length = 11141120;
    if ( !RtlLCIDToCultureName(v10, &String) )
    {
      break;
    }
    for ( i = 0; i < v5; ++i )
    {
      if ( v10 == v22[i] )
      {
        goto LABEL_19;
      }
    }
    LOWORD(v2) = String.Length + 2 + v2;
    v18 = v2;
    if ( (unsigned __int16)v2 >= 0x2A7u )
    {
      v15 = -27;
      goto LABEL_20;
    }
    Length = String.Length;
    v13 = 2 * v20;
    memmove(v9, String.Buffer, String.Length + 2LL);
    ++v5;
    v4 = (PCWSTR)((char *)v4 + v13 + 2);
    v14 = (char *)v9 + 2 * (Length >> 1);
    v2 = v18;
    v9 = v14 + 2;
    v6 = -2 - v13 + v17;
    v17 = v6;
  }
LABEL_19:
  v15 = 13;
LABEL_20:
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    return v15;
  }
LABEL_23:
  *CultureNames = (PCWSTR)Heap_0;
  return v15;
}
