/*
 * XREFs of ?GetDispDescAsASCIIString@EDID_PARSER@MonDescParser@@QEBAXHPEAG@Z
 * Callers:
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainMonitorSerialNumber@@YAJPEBEPEAG@Z
 * Callees:
 *     <none>
 */

void __fastcall MonDescParser::EDID_PARSER::GetDispDescAsASCIIString(
        MonDescParser::EDID_PARSER *this,
        int a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  PUCHAR v6; // rdx
  unsigned __int64 i; // rcx
  char v8; // r8
  __int64 v9; // rdi
  PUCHAR SourceCharacter; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = *(_QWORD *)this + 18LL * a2;
  v6 = (PUCHAR)(v5 + 59);
  do
  {
    if ( *(_BYTE *)(v5 + v4 + 59) == 10 )
    {
      break;
    }
    ++v4;
  }
  while ( v4 < 0xD );
  for ( i = v4 + 1; i < 0xD; ++i )
  {
    v8 = *(_BYTE *)(v5 + i + 59);
    if ( (v8 & 0xDE) != 0 || v8 == 33 )
    {
      v4 = 0LL;
      break;
    }
  }
  SourceCharacter = (PUCHAR)(v5 + 59);
  v9 = 0LL;
  *a3 = 0;
  if ( v4 )
  {
    while ( *v6 != 10 )
    {
      a3[v9] = RtlAnsiCharToUnicodeChar(&SourceCharacter);
      v9 = (unsigned int)(v9 + 1);
      a3[v9] = 0;
      if ( (unsigned int)v9 >= v4 )
      {
        break;
      }
      v6 = SourceCharacter;
    }
  }
}
