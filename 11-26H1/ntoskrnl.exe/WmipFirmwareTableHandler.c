/*
 * XREFs of WmipFirmwareTableHandler
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall WmipFirmwareTableHandler(_DWORD *a1)
{
  int v2; // eax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 i; // rcx
  int v6; // eax
  __int64 v8; // rdx
  unsigned int j; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  size_t v12; // rdi
  PVOID v13; // rax
  unsigned __int64 v14; // rsi

  if ( !a1 )
  {
    return 3221225711LL;
  }
  v2 = a1[1];
  if ( !v2 )
  {
    v3 = a1[3];
    a1[3] = 8;
    if ( v3 >= 8 )
    {
      v4 = 0LL;
      for ( i = 0LL; i != 2; ++i )
      {
        v6 = *((_DWORD *)WmipFirmwareTableArray + v4);
        v4 = (unsigned int)(v4 + 2);
        a1[i + 4] = v6;
      }
      return 0LL;
    }
    return 3221225507LL;
  }
  if ( v2 != 1 )
  {
    return 3221225711LL;
  }
  v8 = 0LL;
  for ( j = 0; j < 2; ++j )
  {
    if ( *((_DWORD *)WmipFirmwareTableArray + v8) == a1[2] )
    {
      v10 = *((_DWORD *)WmipFirmwareTableArray + (unsigned int)(v8 + 1));
      v11 = a1[3];
      a1[3] = v10;
      if ( v11 < v10 )
      {
        return 3221225507LL;
      }
      goto LABEL_16;
    }
    v8 = (unsigned int)(v8 + 2);
  }
  if ( j == 2 )
  {
    return 3221225711LL;
  }
  LODWORD(v8) = 2;
  v10 = 0;
LABEL_16:
  v12 = v10;
  v13 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)*((unsigned int *)WmipFirmwareTableArray + (unsigned int)v8), v10, 0x204u);
  v14 = (unsigned __int64)v13;
  if ( v13 )
  {
    memmove(a1 + 4, v13, v12);
    MiUnmapContiguousMemory(v14, v12, 1);
    return 0LL;
  }
  return 3221226021LL;
}
