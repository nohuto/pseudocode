/*
 * XREFs of TcpSetAllTemplateParameters @ 0x1401619D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeTemplates @ 0x140160DB4 (TcpInitializeTemplates.c)
 *     TcpUpdateTemplateParameters @ 0x1401620AC (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1401622DC (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpSetAllTemplateParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  int v4; // ebx
  unsigned int *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // r11

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v2 = v1 - 2;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( !v3 )
        return (unsigned int)-1073741822;
      if ( v3 == 1 )
      {
        v4 = 0;
        TcpInitializeTemplates(0);
        return (unsigned int)v4;
      }
      return (unsigned int)-1073741811;
    }
  }
  if ( *(_DWORD *)(a1 + 40) < 0x14u || !*(_QWORD *)(a1 + 32) || *(_DWORD *)(a1 + 24) < 4u )
    return (unsigned int)-1073741789;
  v5 = *(unsigned int **)(a1 + 16);
  if ( !v5 )
    return (unsigned int)-1073741811;
  v6 = *v5;
  if ( *v5 > 4 )
    return (unsigned int)-1073741811;
  v4 = TcpValidateTemplateParameters(*(_QWORD *)(a1 + 32));
  if ( v4 >= 0 )
    return (unsigned int)TcpUpdateTemplateParameters(v6, v7);
  return (unsigned int)v4;
}
