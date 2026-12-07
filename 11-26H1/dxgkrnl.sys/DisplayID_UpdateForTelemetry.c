/*
 * XREFs of ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_UpdateForTelemetry(struct DisplayIDObj *a1, struct DisplayIDObj *a2)
{
  struct DisplayIDObj *v2; // r14
  struct DisplayIDObj *v3; // rdi
  int v4; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // esi
  BOOL v7; // r9d
  int v8; // ebp
  bool v9; // r13
  unsigned __int8 *v10; // rbx
  size_t v11; // r8
  unsigned int v12; // r15d
  int v13; // edx
  char v14; // al
  char v15; // al
  bool v16; // zf
  char v17; // al
  unsigned __int8 *v19; // [rsp+70h] [rbp+8h] BYREF

  v2 = a1;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = *(struct DisplayIDObj **)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 3221225485LL;
  }
  v4 = 0;
  if ( *((int *)a1 + 5) <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2);
    v6 = *((unsigned __int8 *)v3 + 1);
    v7 = 0;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v8 = v6 + 5;
    }
    else
    {
      v8 = (unsigned __int8)(v6 + 5);
    }
    v9 = 1;
    v10 = (unsigned __int8 *)(((unsigned __int64)v3 + 4) & -(__int64)((_BYTE)v6 != 0));
    if ( (unsigned __int8)v6 >= 3u )
    {
      do
      {
        v11 = v10[2];
        v12 = v11 + 3;
        if ( v6 < (int)v11 + 3 )
        {
          v9 = v7;
          break;
        }
        v13 = *v10;
        if ( !(_BYTE)v13 )
        {
          v14 = *(_BYTE *)v3 >> 4;
          if ( v14 == 2 )
          {
            break;
          }
          if ( v14 == 1 && (unsigned __int8 *)(*(_QWORD *)v2 + 4LL) != v10 )
          {
            v9 = v8 == 127;
            break;
          }
        }
        v15 = *(_BYTE *)v3 >> 4;
        if ( v15 == 2 )
        {
          if ( v13 == 32 )
          {
            v19 = v10;
            if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v19) )
            {
              goto LABEL_33;
            }
          }
          else
          {
            if ( v13 == 40 )
            {
              v16 = 1;
LABEL_26:
              if ( v16 && (_BYTE)v11 == 22 )
              {
                *(_DWORD *)(v10 + 21) = v7;
              }
              goto LABEL_34;
            }
            if ( v13 == 41 && (_BYTE)v11 == 16 )
            {
              *(_OWORD *)(v10 + 3) = 0LL;
            }
          }
        }
        else
        {
          if ( v15 != 1 )
          {
            return 3221225659LL;
          }
          if ( (_BYTE)v13 )
          {
            if ( (_BYTE)v13 == 10 )
            {
              if ( v6 >= (int)v11 + 4 && (_BYTE)v11 )
              {
                memset(v10 + 4, 0, v11);
                v7 = 0;
              }
              goto LABEL_34;
            }
            v16 = (_BYTE)v13 == 18;
            goto LABEL_26;
          }
          if ( v6 >= 14 )
          {
LABEL_33:
            *((_DWORD *)v10 + 2) = v7;
          }
        }
LABEL_34:
        v6 -= v12;
        v10 += v12;
      }
      while ( (unsigned int)v6 >= 3 );
    }
    v17 = v7;
    a2 = (struct DisplayIDObj *)((char *)v3 + (unsigned int)v8);
    a1 = (struct DisplayIDObj *)((char *)a2 - 1);
    *((_BYTE *)a2 - 1) = v7;
    while ( v3 < a1 )
    {
      v17 += *(_BYTE *)v3;
      *(_BYTE *)a1 = v17;
      v3 = (struct DisplayIDObj *)((char *)v3 + 1);
    }
    *(_BYTE *)a1 = -v17;
    if ( !v9 )
    {
      return 3221225659LL;
    }
    ++v4;
    v3 = a2;
    if ( v4 >= *((_DWORD *)v2 + 5) )
    {
      return 0LL;
    }
  }
}
