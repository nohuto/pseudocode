/*
 * XREFs of RawTlProviderMessage
 * Callers:
 *     <none>
 * Callees:
 *     RawActivateEndpoint
 *     RawCloseEndpoint
 *     RawCreateAndActivateEndpoint
 */

__int64 __fastcall RawTlProviderMessage(__int64 a1, __int64 a2)
{
  ADDRESS_FAMILY *Src; // r9
  __int64 v3; // r8
  __int64 v4; // rdi
  int v5; // ebx

  Src = *(ADDRESS_FAMILY **)(a2 + 64);
  v3 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(a2 + 16) >= 0 )
  {
    return (unsigned int)RawCreateAndActivateEndpoint(
                           a1,
                           *(_QWORD *)a2,
                           v3,
                           *Src,
                           *(unsigned __int16 *)(a2 + 28),
                           *(_KPROCESS **)(a2 + 40),
                           *(PVOID *)(a2 + 48),
                           Src,
                           *(_QWORD *)(a2 + 88),
                           *(_QWORD *)(a2 + 72));
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = RawActivateEndpoint(v4, *(_QWORD *)a2, v3, (__int128 *)Src, *(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 72));
    if ( v5 < 0 )
    {
      RawCloseEndpoint(v4, 0LL);
    }
  }
  return (unsigned int)v5;
}
