/*
 * XREFs of TcpUpdateTemplateParameters
 * Callers:
 *     TcpInitializeTemplates
 *     TcpSetAllTemplateParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int32 v4; // edx
  __int64 v5; // r9
  unsigned int v6; // r8d
  BOOLEAN v7; // dl
  unsigned int v8; // ecx
  ULONG v9; // ecx
  __int32 v10; // edx
  char v11; // al
  __int32 v12; // eax

  v3 = a1;
  v4 = *(_DWORD *)a2;
  if ( v4 != -1 )
  {
    v5 = 0LL;
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * a1, v4);
    v6 = -1;
    v7 = 1;
    do
    {
      v8 = *((_DWORD *)&TcpTemplates + 5 * v5);
      if ( v8 >= v6 )
      {
        v8 = v6;
      }
      ++v5;
      v6 = v8;
    }
    while ( v5 != 5 );
    if ( v8 >= 0x10 )
    {
      v9 = 0;
      if ( _InterlockedCompareExchange(&dword_14022D2E4, 0, 1) != 1 )
      {
        goto LABEL_12;
      }
      v7 = 0;
    }
    else
    {
      if ( _InterlockedCompareExchange(&dword_14022D2E4, 1, 0) )
      {
        goto LABEL_12;
      }
      v9 = 10000;
    }
    ExSetTimerResolution(v9, v7);
  }
LABEL_12:
  v10 = *(_DWORD *)(a2 + 4);
  if ( v10 != -1 )
  {
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v3 + 1, v10);
  }
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
  {
    LOBYTE(dword_1402365B0[5 * v3]) = *(_BYTE *)(a2 + 16);
  }
  v11 = *(_BYTE *)(a2 + 12);
  if ( v11 != -1 )
  {
    if ( !v11 )
    {
      v11 = *((_BYTE *)&TcpTemplateDefaultValues + 20 * v3 + 12);
    }
    *((_BYTE *)&TcpTemplates + 20 * v3 + 12) = v11;
  }
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
  {
    *((_BYTE *)&TcpTemplates + 20 * v3 + 13) = *(_BYTE *)(a2 + 13);
  }
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
  {
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v3 + 2, v12);
  }
  if ( *(_BYTE *)(a2 + 17) != 0xFF )
  {
    BYTE1(dword_1402365B0[5 * v3]) = *(_BYTE *)(a2 + 17);
  }
  if ( *(_BYTE *)(a2 + 18) != 0xFF )
  {
    BYTE2(dword_1402365B0[5 * v3]) = *(_BYTE *)(a2 + 18);
  }
  return 0LL;
}
