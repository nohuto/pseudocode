/*
 * XREFs of TppWorkUnposted
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackDequeue
 */

__int64 __fastcall TppWorkUnposted(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // ecx
  __int64 result; // rax

  v2 = (volatile signed __int32 *)(a1 - 200);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v4 )
  {
    TppETWCallbackDequeue(*(_QWORD *)(a1 - 56), a1, *(_QWORD *)(a1 - 120), *(_QWORD *)(a1 - 112), *(_QWORD *)(a1 - 96));
  }
  _m_prefetchw((const void *)(a1 + 32));
  v5 = *(_DWORD *)(a1 + 32);
  while ( v5 >= 2 )
  {
    v6 = v5;
    v3 = v5 >> 1;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 0, v5);
    if ( v5 == v6 )
    {
      TppBarrierAdjust((volatile signed __int64 *)(a1 - 144), -(int)v3, 0);
      break;
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64))(a1 - 192))(v2, v3);
  }
  return result;
}
