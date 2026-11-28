/*
 * XREFs of IpGetAllPrefixPolicyParameters @ 0x140198CC0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppGetExactPrefixPolicy @ 0x140198F18 (IppGetExactPrefixPolicy.c)
 */

__int64 __fastcall IpGetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rsi
  int v4; // r10d
  __int64 ExactPrefixPolicy; // rax
  char *v6; // rcx
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  KIRQL v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 40);
  v10 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, &v10);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v6 = (char *)((unsigned __int64)Src & -(__int64)(dword_140232C70 != 0));
    }
    else
    {
      if ( v4 != 2 )
      {
LABEL_11:
        v8 = v4 != 0 ? -2147483622 : -1073741275;
        goto LABEL_17;
      }
      ExactPrefixPolicy = IppGetExactPrefixPolicy(v1);
      if ( !ExactPrefixPolicy || (v7 = ((int)ExactPrefixPolicy - (int)Src) / 0x1Cu + 1, v7 == dword_140232C70) )
        v6 = 0LL;
      else
        v6 = (char *)Src + 28 * v7;
    }
  }
  else
  {
    v6 = (char *)IppGetExactPrefixPolicy(v1);
  }
  if ( !v6 )
    goto LABEL_11;
  if ( v4 )
  {
    *(_OWORD *)v1 = *(_OWORD *)v6;
    *(_DWORD *)(v1 + 16) = *((_DWORD *)v6 + 4);
  }
  if ( v2 )
    *v2 = *(_QWORD *)(v6 + 20);
  v8 = 0;
LABEL_17:
  RtlReleaseReadLock((__int64)&PrefixPolicyTable, v10);
  return v8;
}
