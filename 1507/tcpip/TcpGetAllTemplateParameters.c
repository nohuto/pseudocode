/*
 * XREFs of TcpGetAllTemplateParameters @ 0x1C0119270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllTemplateParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx
  unsigned int v3; // ecx
  int *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 0x12 || *(_DWORD *)(a1 + 24) < 4u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v4 = *(int **)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 20;
    if ( v4 && v5 && (v6 = *v4, (int)v6 < 5) )
    {
      *(_BYTE *)(v5 + 12) = *((_BYTE *)&TcpTemplates + 20 * v6 + 12);
      *(_BYTE *)(v5 + 13) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 13);
      *(_BYTE *)(v5 + 16) = *((_BYTE *)&TcpTemplates + 20 * *v4 + 16);
      *(_DWORD *)(v5 + 4) = *((_DWORD *)&TcpTemplates + 5 * *v4 + 1);
      *(_DWORD *)v5 = *((_DWORD *)&TcpTemplates + 5 * *v4);
      *(_DWORD *)(v5 + 8) = *((_DWORD *)&TcpTemplates + 5 * *v4 + 2);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v2;
}
