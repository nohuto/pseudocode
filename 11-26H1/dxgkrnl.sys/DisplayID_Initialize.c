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
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rsi
  int v9; // ebp
  char *v10; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int v12; // ecx
  unsigned int v13; // r11d
  int v14; // r11d
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF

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
        v8 = &a2[v3];
        v9 = 0;
        if ( a2 + 3 < v8 )
        {
          while ( 1 )
          {
            v15[0] = a2;
            v10 = a2;
            v15[1] = v8 - a2;
            IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(
                                             v7,
                                             v6);
            v12 = (unsigned __int8)a2[1];
            v13 = IsEnabledDeviceUsageNoInline ? v12 + 5 : (unsigned __int8)(v12 + 5);
            a2 += v13;
            if ( a2 > v8 || !DisplayID_Section_Parser::IsValidSection((DisplayID_Section_Parser *)v15) )
            {
              break;
            }
            v7 = *((unsigned int *)a1 + 5);
            if ( (_DWORD)v7 )
            {
              if ( (v10[2] & 0xF) != 0 )
              {
                return;
              }
            }
            else
            {
              v9 = (unsigned __int8)v10[3];
              *((_DWORD *)a1 + 3) = v14;
            }
            *((_DWORD *)a1 + 5) = v7 + 1;
            if ( a2 + 3 >= v8 )
            {
              if ( (_DWORD)v7 == v9 )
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
