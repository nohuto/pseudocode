/*
 * XREFs of ?DisplayID_GetContainerID@@YAJPEBUDisplayIDObj@@PEAU_GUID@@@Z
 * Callers:
 *     ?GetContainerId@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_GUID@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetContainerID(const struct DisplayIDObj *a1, struct _GUID *a2)
{
  _BYTE *v5; // rsi
  int i; // ebp
  unsigned int v7; // r8d
  _BYTE *v8; // rdx
  int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  char *v12; // rdx
  struct _GUID *j; // rcx
  char v14; // al

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v5 = *(_BYTE **)a1;
  for ( i = 0; i < *((_DWORD *)a1 + 5); ++i )
  {
    if ( *v5 >> 4 != 2 )
    {
      break;
    }
    v7 = (unsigned __int8)v5[1];
    v8 = (_BYTE *)((unsigned __int64)(v5 + 4) & -(__int64)(v5[1] != 0));
    if ( (unsigned __int8)v7 >= 3u )
    {
      do
      {
        if ( !*v8 )
        {
          break;
        }
        v9 = (unsigned __int8)v8[2];
        v10 = v9 + 3;
        if ( (int)v7 < v9 + 3 )
        {
          break;
        }
        if ( *v8 == 41 )
        {
          if ( (_BYTE)v9 != 16 )
          {
            return 3221225659LL;
          }
          v12 = v8 + 3;
          for ( j = a2; j < &a2[1]; j = (struct _GUID *)((char *)j + 1) )
          {
            v14 = *v12++;
            LOBYTE(j->Data1) = v14;
          }
          a2->Data1 = _byteswap_ulong(a2->Data1);
          a2->Data2 = __ROR2__(a2->Data2, 8);
          a2->Data3 = __ROR2__(a2->Data3, 8);
          return 0LL;
        }
        v7 -= v10;
        v8 += v10;
      }
      while ( v7 >= 3 );
    }
    v11 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline()
        ? (unsigned __int8)v5[1] + 5LL
        : (unsigned __int8)(v5[1] + 5);
    v5 += v11;
  }
  return 3221225659LL;
}
