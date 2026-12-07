/*
 * XREFs of ?EDID_V1_RemovePII@@YAJKPEAE@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_RemovePII(unsigned int a1, unsigned __int8 *a2)
{
  __int64 result; // rax
  __int64 v3; // r11
  __int64 i; // rax
  __int64 *v5; // rdx
  __int64 *v6; // r9
  __int64 v7; // r8
  char v8; // al
  __int64 j; // rcx
  _QWORD v10[10]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  if ( !a2 || a1 < 0x80 )
  {
    return 3221225485LL;
  }
  v11 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v10, a2, a1);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v3 + 12) = 0;
    for ( i = 0LL; i != 4; ++i )
    {
      if ( !*(_WORD *)(v3 + 18 * i + 54) && !*(_BYTE *)(v3 + 18 * i + 56) && *(_BYTE *)(v3 + 18 * i + 57) == 0xFF )
      {
        *(_QWORD *)(v3 + 18 * i + 59) = 0LL;
        *(_DWORD *)(v3 + 18 * i + 67) = 0;
        *(_BYTE *)(v3 + 18 * i + 71) = 0;
      }
    }
    v5 = v10;
    v6 = &v10[v11];
    if ( 8 * v11 )
    {
      do
      {
        v7 = *v5;
        v8 = 0;
        for ( j = 0LL; j != 127; ++j )
        {
          v8 += *(_BYTE *)(v7 + j);
        }
        ++v5;
        *(_BYTE *)(v7 + 127) = -v8;
      }
      while ( v5 != v6 );
    }
    return 0LL;
  }
  return result;
}
