/*
 * XREFs of IppGetAllEchoSequenceRequestParameters @ 0x1C016EDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAllEchoSequenceRequestParameters(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  int v3; // ecx
  bool v4; // cf
  __int64 result; // rax
  unsigned __int32 *v6; // r8
  unsigned __int32 v7; // ecx

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = v2 - 1;
    v4 = v2 == 1;
    result = 3221225485LL;
    if ( v4 || v3 == 1 )
      return 3221225659LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      v6 = *(unsigned __int32 **)(a1 + 56);
      v7 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 17772));
      if ( v7 < 0x10000 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 17772), 0x10000u);
        v7 += 0x10000;
      }
      *v6 = v7;
    }
    return 0LL;
  }
  return result;
}
