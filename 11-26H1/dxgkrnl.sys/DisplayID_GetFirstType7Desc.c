/*
 * XREFs of ?DisplayID_GetFirstType7Desc@@YAJAEBUDisplayIDObj@@AEAPEBU_DISPLAYID_TYPE7_TIMING_BLOCK@@@Z
 * Callers:
 *     ?DisplayID_GetPreferredMode@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetFirstType7Desc(
        const struct DisplayIDObj *a1,
        const struct _DISPLAYID_TYPE7_TIMING_BLOCK **a2)
{
  __int64 v2; // rbx
  int v3; // edi
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = *(_QWORD *)a1;
  v3 = 0;
  for ( *a2 = 0LL; v3 < *((_DWORD *)a1 + 5); ++v3 )
  {
    v6 = *(unsigned __int8 *)(v2 + 1);
    v7 = (v2 + 4) & -(__int64)(*(_BYTE *)(v2 + 1) != 0);
    if ( (unsigned __int8)v6 >= 3u )
    {
      do
      {
        if ( !*(_BYTE *)v7 )
        {
          break;
        }
        v8 = (unsigned int)*(unsigned __int8 *)(v7 + 2) + 3;
        if ( v6 < (int)v8 )
        {
          break;
        }
        if ( *(_BYTE *)v7 == 34 )
        {
          *a2 = (const struct _DISPLAYID_TYPE7_TIMING_BLOCK *)v7;
          return 0LL;
        }
        v6 -= v8;
        v7 += v8;
      }
      while ( (unsigned int)v6 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = *(unsigned __int8 *)(v2 + 1) + 5LL;
    }
    else
    {
      v9 = (unsigned __int8)(*(_BYTE *)(v2 + 1) + 5);
    }
    v2 += v9;
  }
  return 3221226021LL;
}
