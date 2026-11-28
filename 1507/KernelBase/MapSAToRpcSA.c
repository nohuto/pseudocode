/*
 * XREFs of MapSAToRpcSA @ 0x1800315B8
 * Callers:
 *     RegSaveKeyExW @ 0x180005780 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalW @ 0x1800348C0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x18006C3B0 (RegCreateKeyExInternalA.c)
 *     RegSaveKeyExA @ 0x1800AF030 (RegSaveKeyExA.c)
 * Callees:
 *     MapSDToRpcSD @ 0x180037040 (MapSDToRpcSD.c)
 */

__int64 __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  unsigned int v5; // edx

  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    v5 = MapSDToRpcSD(v4);
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 0;
    v5 = 0;
  }
  if ( !v5 )
  {
    *(_DWORD *)a2 = *(_DWORD *)a1;
    *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  }
  return v5;
}
