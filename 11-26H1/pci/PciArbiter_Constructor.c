/*
 * XREFs of PciArbiter_Constructor @ 0x140070230
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciArbiter_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( (*(_BYTE *)(a1 + 1112) & 4) == 0 )
    return 3221225659LL;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 3;
      if ( !v8 )
      {
        v9 = *(_QWORD *)(a1 + 1080);
        goto LABEL_12;
      }
      if ( v8 != 1 )
        return 3221225715LL;
    }
    v9 = *(_QWORD *)(a1 + 1064);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 1072);
  }
LABEL_12:
  if ( v9 )
  {
    *(_QWORD *)(a5 + 8) = v9;
    *(_DWORD *)a5 = 48;
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciArbiter_Reference);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 24), (__int64)PciArbiter_Dereference);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 32), (__int64)PciArbiter_ArbiterHandler);
    *(_DWORD *)(v12 + 40) = 1;
    return 0LL;
  }
  return 3221225659LL;
}
