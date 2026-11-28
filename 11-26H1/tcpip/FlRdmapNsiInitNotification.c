/*
 * XREFs of FlRdmapNsiInitNotification @ 0x14013803C
 * Callers:
 *     FlRdmaPnpEvent @ 0x140103E20 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x140134AE0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1401B4250 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  int v3; // r10d
  char v4; // r9
  int v5; // edx
  char v6; // al
  int v7; // edx

  v3 = *(_DWORD *)(a1 + 200);
  v4 = 1;
  if ( a2 == 1 )
  {
    v5 = 8;
  }
  else if ( a2 == 2 )
  {
    v5 = 16;
  }
  else
  {
    v5 = 32;
    if ( (v3 & 0x20) != 0 )
      return 0;
    v6 = (v3 & 2) != 0 && (*(_DWORD *)(a1 + 196) & 6) == 0;
    if ( a3 == v6 )
      return 0;
  }
  v7 = v3 | v5;
  *(_DWORD *)(a1 + 200) = v7;
  if ( (v7 & 4) != 0 )
    return 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 48), 1u);
  *(_DWORD *)(a1 + 200) |= 4u;
  return v4;
}
