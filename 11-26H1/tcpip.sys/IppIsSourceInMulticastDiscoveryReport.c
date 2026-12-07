/*
 * XREFs of IppIsSourceInMulticastDiscoveryReport
 * Callers:
 *     IppQueueMulticastDiscoveryRecord
 * Callees:
 *     <none>
 */

char __fastcall IppIsSourceInMulticastDiscoveryReport(int a1, char a2, __int64 a3, __int64 a4)
{
  char v4; // r9
  char v5; // r10
  char v6; // r11
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  if ( *(_DWORD *)(a3 + 16) || *(_DWORD *)(a3 + 20) != *(_DWORD *)(a4 + 120) )
  {
    v4 = 1;
    v6 = 0;
    v5 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 0;
    v6 = 1;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    if ( !v5 )
    {
      return 0;
    }
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( v5 )
    {
      return 0;
    }
LABEL_22:
    if ( *(_BYTE *)(a3 + 28) || a2 )
    {
      return v4;
    }
    return 0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return v5;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return v6;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v5 )
    {
      goto LABEL_13;
    }
    return 0;
  }
  if ( v11 != 1 )
  {
    return 0;
  }
  if ( v5 )
  {
    return 0;
  }
LABEL_13:
  if ( !*(_DWORD *)(a3 + 24) )
  {
    return 0;
  }
  return v4;
}
