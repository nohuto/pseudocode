/*
 * XREFs of InetSetAllPortPoolExParameters @ 0x1C018DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ValidatePortPoolExRw @ 0x1C018E248 (ValidatePortPoolExRw.c)
 */

__int64 __fastcall InetSetAllPortPoolExParameters(__int64 a1)
{
  struct _ERESOURCE *v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v1 = *(struct _ERESOURCE **)(a1 + 8);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v1, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    v4 = (unsigned int)(v3 - 3) > 1 ? 0xC000000D : 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 32);
    v4 = 0;
    if ( v5 && !(unsigned __int8)ValidatePortPoolExRw(v5) )
      v4 = -1073741811;
  }
  ExReleaseResourceLite(v1);
  KeLeaveCriticalRegion();
  return v4;
}
