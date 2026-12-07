/*
 * XREFs of IppGetAllEchoSequenceRequestParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAllEchoSequenceRequestParameters(__int64 a1)
{
  int v1; // edx
  unsigned __int32 *v3; // rdx
  __int64 v4; // rcx
  unsigned __int32 v5; // eax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225659LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      v3 = *(unsigned __int32 **)(a1 + 56);
      v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
      v5 = _InterlockedIncrement((volatile signed __int32 *)(v4 + 20076));
      if ( v5 < 0x10000 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + 20076), 0x10000u);
        v5 += 0x10000;
      }
      *v3 = v5;
    }
    return 0LL;
  }
}
