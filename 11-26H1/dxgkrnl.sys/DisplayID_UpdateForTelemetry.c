/*
 * XREFs of ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_UpdateForTelemetry(struct DisplayIDObj *a1)
{
  _BYTE *v2; // rdi
  int v3; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // esi
  BOOL v6; // r9d
  int v7; // ebp
  bool v8; // r13
  unsigned __int8 *v9; // rbx
  size_t v10; // r8
  unsigned int v11; // r15d
  int v12; // edx
  char v13; // al
  char v14; // al
  bool v15; // zf
  char v16; // al
  _BYTE *v17; // rdx
  _BYTE *v18; // rcx
  unsigned __int8 *v20; // [rsp+70h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_BYTE **)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 3221225485LL;
  }
  v3 = 0;
  if ( *((int *)a1 + 5) <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline();
    v5 = (unsigned __int8)v2[1];
    v6 = 0;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v7 = v5 + 5;
    }
    else
    {
      v7 = (unsigned __int8)(v5 + 5);
    }
    v8 = 1;
    v9 = (unsigned __int8 *)((unsigned __int64)(v2 + 4) & -(__int64)((_BYTE)v5 != 0));
    if ( (unsigned __int8)v5 >= 3u )
    {
      do
      {
        v10 = v9[2];
        v11 = v10 + 3;
        if ( v5 < (int)v10 + 3 )
        {
          v8 = v6;
          break;
        }
        v12 = *v9;
        if ( !(_BYTE)v12 )
        {
          v13 = *v2 >> 4;
          if ( v13 == 2 )
          {
            break;
          }
          if ( v13 == 1 && (unsigned __int8 *)(*(_QWORD *)a1 + 4LL) != v9 )
          {
            v8 = v7 == 127;
            break;
          }
        }
        v14 = *v2 >> 4;
        if ( v14 == 2 )
        {
          if ( v12 == 32 )
          {
            v20 = v9;
            if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v20) )
            {
              goto LABEL_33;
            }
          }
          else
          {
            if ( v12 == 40 )
            {
              v15 = 1;
LABEL_26:
              if ( v15 && (_BYTE)v10 == 22 )
              {
                *(_DWORD *)(v9 + 21) = v6;
              }
              goto LABEL_34;
            }
            if ( v12 == 41 && (_BYTE)v10 == 16 )
            {
              *(_OWORD *)(v9 + 3) = 0LL;
            }
          }
        }
        else
        {
          if ( v14 != 1 )
          {
            return 3221225659LL;
          }
          if ( (_BYTE)v12 )
          {
            if ( (_BYTE)v12 == 10 )
            {
              if ( v5 >= (int)v10 + 4 && (_BYTE)v10 )
              {
                memset(v9 + 4, 0, v10);
                v6 = 0;
              }
              goto LABEL_34;
            }
            v15 = (_BYTE)v12 == 18;
            goto LABEL_26;
          }
          if ( v5 >= 14 )
          {
LABEL_33:
            *((_DWORD *)v9 + 2) = v6;
          }
        }
LABEL_34:
        v5 -= v11;
        v9 += v11;
      }
      while ( (unsigned int)v5 >= 3 );
    }
    v16 = v6;
    v17 = &v2[v7];
    v18 = v17 - 1;
    *(v17 - 1) = v6;
    while ( v2 < v18 )
    {
      v16 += *v2;
      *v18 = v16;
      ++v2;
    }
    *v18 = -v16;
    if ( !v8 )
    {
      return 3221225659LL;
    }
    ++v3;
    v2 = v17;
    if ( v3 >= *((_DWORD *)a1 + 5) )
    {
      return 0LL;
    }
  }
}
