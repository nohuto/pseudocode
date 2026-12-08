/*
 * XREFs of ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 * Callers:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ?EDID_V1_ExtractDisplayIdBlob@@YAJKPEBEPEAUDisplayIDObj@@@Z
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?LoadDescriptorOverridesFromRegistry@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 *     ?UnloadDescriptorOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAXXZ
 * Callees:
 *     ?DisplayID_Init@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEAUDisplayIDObj@@PEBXI_N@Z
 *     ?IsValidSection@DisplayID_Section_Parser@@QEBA_NXZ
 *     Feature_DisplayIDValidationRelaxed__private_IsEnabledDeviceUsageNoInline
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DisplayID_Initialize(struct DisplayIDObj *a1, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  char *v6; // rsi
  int v7; // ebp
  char *v8; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int v10; // ecx
  unsigned int v11; // r11d
  int v12; // r11d
  int v13; // ecx
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = a3;
  if ( (unsigned int)Feature_DisplayIDValidationRelaxed__private_IsEnabledDeviceUsageNoInline() )
  {
    DisplayID_Init((__int64)a1, (unsigned __int64)a2, v3);
  }
  else if ( a1 )
  {
    *(_QWORD *)a1 = a2;
    *((_DWORD *)a1 + 2) = v3;
    *((_DWORD *)a1 + 3) = 0;
    *((_BYTE *)a1 + 16) = 0;
    *((_DWORD *)a1 + 5) = 0;
    if ( a2 )
    {
      if ( (_DWORD)v3 )
      {
        v6 = &a2[v3];
        v7 = 0;
        if ( a2 + 3 < v6 )
        {
          while ( 1 )
          {
            v14[0] = a2;
            v8 = a2;
            v14[1] = v6 - a2;
            IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline();
            v10 = (unsigned __int8)a2[1];
            v11 = IsEnabledDeviceUsageNoInline ? v10 + 5 : (unsigned __int8)(v10 + 5);
            a2 += v11;
            if ( a2 > v6 || !DisplayID_Section_Parser::IsValidSection((DisplayID_Section_Parser *)v14) )
            {
              break;
            }
            v13 = *((_DWORD *)a1 + 5);
            if ( v13 )
            {
              if ( (v8[2] & 0xF) != 0 )
              {
                return;
              }
            }
            else
            {
              v7 = (unsigned __int8)v8[3];
              *((_DWORD *)a1 + 3) = v12;
            }
            *((_DWORD *)a1 + 5) = v13 + 1;
            if ( a2 + 3 >= v6 )
            {
              if ( v13 == v7 )
              {
                *((_BYTE *)a1 + 16) = 1;
              }
              return;
            }
          }
        }
      }
    }
  }
}
