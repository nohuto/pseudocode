/*
 * XREFs of TcpSetAllTemplateParameters @ 0x1C0119EA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdateTemplateParameters @ 0x1C011A218 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C011A354 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpSetAllTemplateParameters(__int64 a1)
{
  unsigned int v1; // r8d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r9
  unsigned int *v8; // r10

  v1 = 0;
  if ( !TcpIsServerSKU )
    return 3221225474LL;
  v4 = *(_DWORD *)(a1 + 48);
  if ( v4 && (v5 = v4 - 2) != 0 )
  {
    v6 = v5 - 1;
    if ( !v6 )
      return (unsigned int)-1073741822;
    if ( v6 == 1 )
    {
      dword_1C01C6BCC = dword_1C01C6BA4;
      xmmword_1C01C6BBC = xmmword_1C01C6B94;
      dword_1C01C6BE0 = dword_1C01C6B90[0];
      xmmword_1C01C6BD0 = TcpTemplates;
      return v1;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 40) < 0x14u || !*(_QWORD *)(a1 + 32) || *(_DWORD *)(a1 + 24) < 4u )
      return (unsigned int)-1073741789;
    if ( *(_QWORD *)(a1 + 16) && (unsigned __int8)TcpValidateTemplateParameters(*(_QWORD *)(a1 + 32)) )
      return (unsigned int)TcpUpdateTemplateParameters(*v8, v7);
  }
  return (unsigned int)-1073741811;
}
