/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x140222750
 * Callers:
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     <none>
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // r9
  volatile signed __int32 *v3; // r8
  signed __int32 v4; // eax
  bool v5; // cc
  signed __int32 v6; // eax

  v2 = (volatile signed __int32 **)(a1 + 8 * ((*(_DWORD *)(a2 + 8) & 0x7F) + 434LL));
  v3 = *v2;
  if ( (volatile signed __int32 *)a2 == *v2 )
  {
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2448) = v2;
  }
  else
  {
    *v2 = (volatile signed __int32 *)a2;
    if ( _InterlockedIncrement((volatile signed __int32 *)a2) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2448) = v2;
    if ( v3 )
    {
      v4 = _InterlockedExchangeAdd(v3, 0xFFFFFFFF);
      v5 = v4 <= 1;
      v6 = v4 - 1;
      if ( v5 )
      {
        if ( v6 )
          __fastfail(0xEu);
        ExFreePoolWithTag((PVOID)v3, 0);
      }
    }
  }
}
