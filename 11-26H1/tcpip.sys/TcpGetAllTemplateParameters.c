/*
 * XREFs of TcpGetAllTemplateParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllTemplateParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ecx
  __int64 v3; // r8
  int *v4; // rdx
  __int64 v5; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 0x12 || *(_DWORD *)(a1 + 24) < 4u )
    {
      return (unsigned int)-1073741789;
    }
    v3 = *(_QWORD *)(a1 + 40);
    v4 = *(int **)(a1 + 16);
    *(_DWORD *)(a1 + 48) = 20;
    if ( v3 )
    {
      if ( v4 )
      {
        v5 = *v4;
        if ( (unsigned int)v5 <= 4 )
        {
          v2 = 0;
          *(_BYTE *)(v3 + 12) = *((_BYTE *)&TcpTemplates + 20 * v5 + 12);
          *(_BYTE *)(v3 + 13) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 13);
          *(_BYTE *)(v3 + 16) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 16);
          *(_DWORD *)(v3 + 4) = *((_DWORD *)&TcpTemplates + 5 * *v4 + 1);
          *(_DWORD *)v3 = *((_DWORD *)&TcpTemplates + 5 * *v4);
          *(_DWORD *)(v3 + 8) = *((_DWORD *)&TcpTemplates + 5 * *v4 + 2);
          *(_BYTE *)(v3 + 17) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 17);
          *(_BYTE *)(v3 + 18) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 18);
          return v2;
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)(v1 - 1) > 1 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)-1073741822;
}
