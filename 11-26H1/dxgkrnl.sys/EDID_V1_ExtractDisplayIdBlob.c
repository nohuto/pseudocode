/*
 * XREFs of ?EDID_V1_ExtractDisplayIdBlob@@YAJKPEBEPEAUDisplayIDObj@@@Z
 * Callers:
 *     ?ExtractFromEdid@DisplayIdMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@KAEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 * Callees:
 *     ?ComputeChecksum@DisplayID_Section_Parser@@QEBAEXZ
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetBlockTypeCount@EDID_PARSER@MonDescParser@@QEBAIW4EDID_V1_BLOCK_TYPE@2@@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEAAPEAPEAT_EDID_V1_BLOCK@@I@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_ExtractDisplayIdBlob(unsigned int a1, unsigned __int8 *a2, struct DisplayIDObj *a3)
{
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned int v6; // r11d
  __int64 v7; // r10
  int v8; // r11d
  union _EDID_V1_BLOCK **IterAtElement; // rax
  union _EDID_V1_BLOCK *v10; // rdx
  __int64 v11; // rax
  unsigned __int8 v12; // al
  __int64 v13; // r9
  _QWORD v14[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v15[80]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+80h] [rbp-18h]

  if ( !a2 || a1 < 0x80 || !a3 )
  {
    return 3221225485LL;
  }
  v16 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v15, a2, a1);
  if ( (int)result >= 0 )
  {
    if ( *((unsigned int *)a3 + 2) >= 126
                                    * (unsigned __int64)(unsigned int)MonDescParser::EDID_PARSER::GetBlockTypeCount((__int64)v15) )
    {
      v5 = v16;
      v6 = 1;
      if ( (unsigned int)v16 <= 1 )
      {
        return 3221226021LL;
      }
      do
      {
        if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType((MonDescParser::EDID_PARSER *)v15, v6) == 112 )
        {
          IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement((MonDescParser::EDID_PARSER *)v15, v8);
          v10 = *IterAtElement;
          if ( *((_BYTE *)*IterAtElement + 1) >> 4 == 2 && *((_BYTE *)v10 + 2) == 121 )
          {
            v11 = *(_QWORD *)a3;
            *(_OWORD *)(v11 + v7) = *(_OWORD *)((char *)v10 + 1);
            *(_OWORD *)(v11 + v7 + 16) = *(_OWORD *)((char *)v10 + 17);
            *(_OWORD *)(v11 + v7 + 32) = *(_OWORD *)((char *)v10 + 33);
            *(_OWORD *)(v11 + v7 + 48) = *(_OWORD *)((char *)v10 + 49);
            *(_OWORD *)(v11 + v7 + 64) = *(_OWORD *)((char *)v10 + 65);
            *(_OWORD *)(v11 + v7 + 80) = *(_OWORD *)((char *)v10 + 81);
            *(_OWORD *)(v11 + v7 + 96) = *(_OWORD *)((char *)v10 + 97);
            *(_OWORD *)(v11 + v7 + 110) = *(_OWORD *)((char *)v10 + 111);
            if ( (_DWORD)v7 )
            {
              v14[0] = *(_QWORD *)a3;
              v14[1] = 126LL;
              ++*(_BYTE *)(v14[0] + 3LL);
              v12 = DisplayID_Section_Parser::ComputeChecksum((DisplayID_Section_Parser *)v14);
              *(_BYTE *)(v13 + 125) = v12;
            }
            v5 = v16;
            LODWORD(v7) = v7 + 126;
          }
        }
        v6 = v8 + 1;
      }
      while ( v6 < v5 );
      if ( (_DWORD)v7 )
      {
        DisplayID_Initialize(a3, *(char **)a3, v7);
        return 0LL;
      }
      else
      {
        return 3221226021LL;
      }
    }
    else
    {
      return 3221225507LL;
    }
  }
  return result;
}
