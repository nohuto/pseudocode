/*
 * XREFs of GetExpectedVertexShaderDesc
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callees:
 *     HasLighting
 */

__int64 __fastcall GetExpectedVertexShaderDesc(
        __int64 *a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3,
        unsigned int a4,
        char a5)
{
  __int64 **v7; // rbx
  __int64 **v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+18h]

  BYTE3(v10) = 0;
  if ( a5 || (HIDWORD(v10) = 2, a4 > 2) )
  {
    HIDWORD(v10) = 4;
  }
  if ( *(_DWORD *)(a3 + 128) != -1 || HasLighting(a1) )
  {
    goto LABEL_4;
  }
  v7 = *(__int64 ***)&a2->Size;
  v8 = &v7[a2->Ptr];
  while ( v7 != v8 )
  {
    if ( HasLighting(*v7) )
    {
      goto LABEL_4;
    }
    ++v7;
  }
  LOBYTE(v10) = 0;
  if ( a5 )
  {
LABEL_4:
    LOBYTE(v10) = 1;
  }
  *(_WORD *)((char *)&v10 + 1) = *(_WORD *)(a3 + 133);
  return v10;
}
