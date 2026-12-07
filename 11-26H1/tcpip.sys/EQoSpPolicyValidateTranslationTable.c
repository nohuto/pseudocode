/*
 * XREFs of EQoSpPolicyValidateTranslationTable
 * Callers:
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     RtlStringCbLengthW
 */

char __fastcall EQoSpPolicyValidateTranslationTable(unsigned int *a1, int a2, int a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // r15
  unsigned int v6; // ebx
  char *v7; // rbp
  unsigned int *v8; // rdi
  unsigned int v9; // r14d
  unsigned int i; // esi
  __int64 v11; // rax
  __int64 v12; // rax
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1[3];
  if ( (_DWORD)v3 != a2 )
  {
    return 0;
  }
  v4 = a1[4];
  if ( (_DWORD)v4 + a2 != a3 )
  {
    return 0;
  }
  if ( (unsigned int)v4 > 0x200000 )
  {
    return 0;
  }
  v5 = a1[2];
  v6 = 8 * v5;
  if ( (unsigned __int64)(8 * v5) > 0xFFFFFFFF )
  {
    return 0;
  }
  if ( !v6 )
  {
    return 0;
  }
  if ( v6 >= (unsigned int)v4 )
  {
    return 0;
  }
  if ( (v4 & 1) != 0 )
  {
    return 0;
  }
  v7 = (char *)a1 + v3;
  if ( *(_WORD *)((char *)a1 + v3 + v4 - 2) )
  {
    return 0;
  }
  v8 = (unsigned int *)((char *)a1 + v3);
  v9 = v4 - 2;
  for ( i = 0; i < (unsigned int)v5; ++i )
  {
    v11 = *v8;
    pcbLength = 0LL;
    if ( (unsigned int)v11 < v6 )
    {
      return 0;
    }
    if ( (unsigned int)v11 > v9 )
    {
      return 0;
    }
    if ( (v11 & 1) != 0 )
    {
      return 0;
    }
    if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)&v7[v11], v9 - v11 + 2, &pcbLength) < 0 )
    {
      return 0;
    }
    if ( !pcbLength )
    {
      return 0;
    }
    v12 = v8[1];
    if ( (unsigned int)v12 < v6
      || (unsigned int)v12 > v9
      || (v12 & 1) != 0
      || RtlStringCbLengthW((STRSAFE_PCNZWCH)&v7[v12], v9 - v12 + 2, &pcbLength) < 0
      || !pcbLength )
    {
      return 0;
    }
    v8 += 2;
  }
  return 1;
}
