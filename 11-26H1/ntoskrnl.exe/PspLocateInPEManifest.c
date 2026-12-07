/*
 * XREFs of PspLocateInPEManifest
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     LdrResSearchResource
 *     MiSectionControlArea
 */

__int64 __fastcall PspLocateInPEManifest(__int64 a1, __int64 a2)
{
  bool v2; // zf
  unsigned __int64 v4; // r10
  NTSTATUS v5; // eax
  unsigned int v6; // edx
  int v7; // eax
  __int64 result; // rax
  __int16 v9; // ax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 ResourcePath[5]; // [rsp+40h] [rbp-28h] BYREF
  ULONG_PTR ResourceLength; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 784) == 0LL;
  v4 = *(_QWORD *)(a1 + 688);
  ResourceLength = 0LL;
  if ( !v2 )
  {
    v9 = *(_WORD *)(a1 + 1772);
    if ( v9 == 332 || v9 == 452 )
    {
      v10 = *(_QWORD *)(a1 + 680);
      if ( !v10 )
      {
        return 3221225477LL;
      }
      v11 = MiSectionControlArea(v10);
      if ( (*(_DWORD *)(v11 + 56) & 0x20) == 0 )
      {
        return 3221225477LL;
      }
      if ( !*(_QWORD *)(v11 + 144) )
      {
        v4 |= 1uLL;
      }
    }
  }
  ResourcePath[0] = 24LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  v5 = LdrResSearchResource((PVOID)v4, ResourcePath, 3u, 0x30u, (PVOID *)(a2 + 304), &ResourceLength, 0LL, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (unsigned int)(v5 + 1073741687) <= 2 )
    {
      return 0LL;
    }
    result = 0LL;
    if ( v6 != -1073741308 )
    {
      return v6;
    }
  }
  else
  {
    v7 = ResourceLength;
    if ( ResourceLength <= 0xFFFFFFFF )
    {
      *(_BYTE *)(a2 + 16) |= 0x20u;
      *(_DWORD *)(a2 + 312) = v7;
      *(_DWORD *)(*(_QWORD *)(a2 + 216) + 8LL) |= 0x2000u;
      return 0LL;
    }
    return 3221225595LL;
  }
  return result;
}
