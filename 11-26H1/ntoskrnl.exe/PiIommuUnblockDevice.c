/*
 * XREFs of PiIommuUnblockDevice
 * Callers:
 *     PiDmaGuardProcessPreStart
 *     PnpIommuBlockUnblockDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpvDmaReleaseInactiveDmaAdapter
 */

__int64 __fastcall PiIommuUnblockDevice(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  _BYTE *v4; // rbx
  __int64 result; // rax

  v2 = *(__int64 **)(a1 + 720);
  v4 = v2 + 2;
  if ( !a2 && ((*v4 & 1) != 0 && (*(_BYTE *)(*v2 + 4) & 1) == 0 || (*((_BYTE *)v2 + 17) & 1) != 0) )
  {
    return 0LL;
  }
  if ( PipDmaGuardTestMode )
  {
    *v4 |= 2u;
    return 0LL;
  }
  PpvDmaReleaseInactiveDmaAdapter(*(struct _LIST_ENTRY **)(a1 + 32));
  result = guard_dispatch_icall_no_overrides(*v2, *(_QWORD *)(a1 + 32), v2 + 1);
  if ( (_DWORD)result == -1070268391 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 48LL) & 0x2000000) != 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)result >= 0 )
  {
    *v4 |= 2u;
  }
  return result;
}
