/*
 * XREFs of ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?LookupShader@CShaderCache@@QEBAPEAVCLinkedShader@@IAEBUShaderLinkingConfig@@@Z
 * Callees:
 *     <none>
 */

_OWORD *__fastcall ShaderLinkingConfig::GetLookupKey(__int64 a1, _OWORD *a2, char a3)
{
  unsigned int v6; // edx
  int v7; // r9d
  int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // edx
  _OWORD *result; // rax
  __int128 v14; // [rsp+0h] [rbp-18h]

  v14 = 0LL;
  LODWORD(v14) = *(_DWORD *)(a1 + 8) & 0x7F | ((*(_DWORD *)(a1 + 40) & 0x7F | ((*(_DWORD *)(a1 + 72) & 0x7F | ((*(_DWORD *)(a1 + 104) & 0x7F | ((*(_BYTE *)(a1 + 25) & 1 | (2 * (*(_BYTE *)(a1 + 57) & 1 | (2 * (*(_BYTE *)(a1 + 89) & 1 | (2 * *(unsigned __int8 *)(a1 + 121))))))) << 7)) << 7)) << 7)) << 7);
  v6 = *(_BYTE *)(a1 + 26) & 1 | (2
                                * (*(_BYTE *)(a1 + 58) & 1 | (2
                                                            * (*(_BYTE *)(a1 + 90) & 1 | (2 * (*(_BYTE *)(a1 + 122) & 1))))));
  DWORD1(v14) = v6;
  v7 = (*(_BYTE *)(a1 + 27) & 1 | (2
                                 * (*(_BYTE *)(a1 + 59) & 1 | (2
                                                             * (*(_BYTE *)(a1 + 91) & 1 | (2
                                                                                         * (*(_BYTE *)(a1 + 123) & 1 | (2 * (*(_BYTE *)(a1 + 24) & 1 | (2 * (*(_BYTE *)(a1 + 56) & 1 | (2 * (*(_BYTE *)(a1 + 88) & 1 | (2 * (*(_BYTE *)(a1 + 120) & 1))))))))))))))) << 22;
  if ( *(_BYTE *)(a1 + 18) )
  {
    if ( *(_BYTE *)(a1 + 20) )
    {
      v8 = 80;
    }
    else
    {
      v8 = 48;
      if ( *(_BYTE *)(a1 + 21) )
      {
        v8 = 64;
      }
    }
    v6 |= v8 | ((*(_BYTE *)(a1 + 16) & 3 | ((*(_BYTE *)(a1 + 17) & 3) << 8)) << 16);
  }
  else if ( *(_BYTE *)(a1 + 21) )
  {
    v6 |= 0x10u;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 23) )
    {
      goto LABEL_12;
    }
    v6 |= 0x20u;
  }
  DWORD1(v14) = v6;
LABEL_12:
  if ( *(_BYTE *)(a1 + 50) )
  {
    if ( *(_BYTE *)(a1 + 52) )
    {
      v9 = v6 & 0xFFFFFC7F | 0x280;
    }
    else if ( *(_BYTE *)(a1 + 53) )
    {
      v9 = v6 & 0xFFFFFC7F | 0x200;
    }
    else
    {
      v9 = v6 & 0xFFFFFC7F | 0x180;
    }
    v6 = v9 & 0xF3F3FFFF | ((*(_BYTE *)(a1 + 48) & 3 | ((*(_BYTE *)(a1 + 49) & 3) << 8)) << 18);
  }
  else if ( *(_BYTE *)(a1 + 53) )
  {
    v6 = v6 & 0xFFFFFC7F | 0x80;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 55) )
    {
      goto LABEL_24;
    }
    v6 = v6 & 0xFFFFFC7F | 0x100;
  }
  DWORD1(v14) = v6;
LABEL_24:
  if ( *(_BYTE *)(a1 + 82) )
  {
    if ( *(_BYTE *)(a1 + 84) )
    {
      v10 = v6 & 0xFFFFE3FF | 0x1400;
    }
    else if ( *(_BYTE *)(a1 + 85) )
    {
      v10 = v6 & 0xFFFFE3FF | 0x1000;
    }
    else
    {
      v10 = v6 & 0xFFFFE3FF | 0xC00;
    }
    v6 = v10 & 0xCFCFFFFF | ((*(_BYTE *)(a1 + 80) & 3 | ((*(_BYTE *)(a1 + 81) & 3) << 8)) << 20);
  }
  else if ( *(_BYTE *)(a1 + 85) )
  {
    v6 = v6 & 0xFFFFE3FF | 0x400;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 87) )
    {
      goto LABEL_36;
    }
    v6 = v6 & 0xFFFFE3FF | 0x800;
  }
  DWORD1(v14) = v6;
LABEL_36:
  if ( !*(_BYTE *)(a1 + 114) )
  {
    if ( *(_BYTE *)(a1 + 117) )
    {
      v12 = v6 & 0xFFFF1FFF | 0x2000;
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 119) )
      {
        goto LABEL_48;
      }
      v12 = v6 & 0xFFFF1FFF | 0x4000;
    }
    DWORD1(v14) = v12;
    goto LABEL_48;
  }
  if ( *(_BYTE *)(a1 + 116) )
  {
    v11 = v6 & 0xFFFF1FFF | 0xA000;
  }
  else if ( *(_BYTE *)(a1 + 117) )
  {
    v11 = v6 & 0xFFFF1FFF | 0x8000;
  }
  else
  {
    v11 = v6 & 0xFFFF1FFF | 0x6000;
  }
  DWORD1(v14) = v11 & 0x3F3FFFFF | ((*(_BYTE *)(a1 + 112) & 3 | (*(unsigned __int8 *)(a1 + 113) << 8)) << 22);
LABEL_48:
  DWORD2(v14) = v7 | (*(_BYTE *)(a1 + 133) != 0) | (*(_BYTE *)(a1 + 135) != 0 ? 2 : 0) | (*(_BYTE *)(a1 + 136) != 0
                                                                                        ? 4
                                                                                        : 0) | (*(_BYTE *)(a1 + 137) != 0
                                                                                              ? 8
                                                                                              : 0) | (*(_BYTE *)(a1 + 132) != 0 ? 0x100000 : 0) | (16 * (*(unsigned __int16 *)(a1 + 128) | (*(_BYTE *)(a1 + 138) != 0 ? 0x20000 : 0)));
  HIDWORD(v14) = a3 & 0x3F | HIDWORD(v14) & 0xFFFFFFC0;
  result = a2;
  *a2 = v14;
  return result;
}
