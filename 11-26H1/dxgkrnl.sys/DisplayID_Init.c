/*
 * XREFs of ?DisplayID_Init@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEAUDisplayIDObj@@PEBXI_N@Z
 * Callers:
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 * Callees:
 *     ?IsValidSection@DisplayID_Section_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_Init(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v6; // rsi
  int v7; // ebp
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // ecx
  unsigned int v12; // r11d
  int v13; // r11d
  _QWORD v14[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  v4 = a1;
  if ( !a1 )
  {
    return 7LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  if ( !a2 || !a3 )
  {
    return 6LL;
  }
  v6 = a2 + a3;
  v7 = 0;
  if ( a2 + 3 < v6 )
  {
    while ( 1 )
    {
      v14[0] = v3;
      v8 = v3;
      v14[1] = v6 - v3;
      v9 = v3;
      IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2);
      v11 = *(unsigned __int8 *)(v3 + 1);
      v12 = IsEnabledDeviceUsageNoInline ? v11 + 5 : (unsigned __int8)(v11 + 5);
      v3 += v12;
      if ( v3 > v6 )
      {
        break;
      }
      if ( !DisplayID_Section_Parser::IsValidSection((DisplayID_Section_Parser *)v14) )
      {
        return 8LL;
      }
      a1 = *(unsigned int *)(v4 + 20);
      if ( (_DWORD)a1 )
      {
        if ( (*(_BYTE *)(v9 + 2) & 0xF) != 0 && (*(_BYTE *)(v9 + 2) & 0xF) != *(_BYTE *)(v4 + 24) )
        {
          return 9LL;
        }
      }
      else
      {
        v7 = *(unsigned __int8 *)(v8 + 3);
        *(_DWORD *)(v4 + 12) = v13;
        *(_BYTE *)(v4 + 24) = *(_BYTE *)(v8 + 2) & 0xF;
      }
      *(_DWORD *)(v4 + 20) = a1 + 1;
      if ( v3 + 3 >= v6 )
      {
        if ( (_DWORD)a1 != v7 )
        {
          return 10LL;
        }
        *(_BYTE *)(v4 + 16) = 1;
        return 0LL;
      }
    }
  }
  return 10LL;
}
