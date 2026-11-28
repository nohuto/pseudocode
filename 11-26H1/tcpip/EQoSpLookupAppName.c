/*
 * XREFs of EQoSpLookupAppName @ 0x140180FF0
 * Callers:
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 * Callees:
 *     Feature_2267542840__private_IsEnabledDeviceUsageNoInline @ 0x140182174 (Feature_2267542840__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 i; // rbx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // r11
  int v11; // eax
  int v12; // r10d
  __int64 v13; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int32 v15; // eax

  if ( a2 )
    *a2 = 0LL;
  for ( i = EQoSpAppNameCacheList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &EQoSpAppNameCacheList )
    {
LABEL_23:
      if ( a2 )
        *a2 = i;
      return 0LL;
    }
    v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v6 = *(unsigned __int16 **)(i + 32);
    v7 = (unsigned __int64)*a1 >> 1;
    v8 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v9 = v7;
    if ( v7 > v8 )
      v9 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v10 = &v5[v9];
    while ( 1 )
    {
      if ( v5 >= v10 )
      {
        v13 = (unsigned int)(v7 - v8);
        goto LABEL_11;
      }
      v11 = *v5;
      v12 = *v6;
      if ( (_WORD)v11 != (_WORD)v12 )
        break;
      ++v5;
      ++v6;
    }
    v13 = (unsigned int)(v11 - v12);
LABEL_11:
    if ( (int)v13 <= 0 )
      break;
LABEL_21:
    ;
  }
  if ( (int)v13 < 0 )
    goto LABEL_23;
  if ( (Feature_2267542840__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2267542840__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2267542840__private_IsEnabledDeviceUsageNoInline(v13, v5, v6);
  if ( IsEnabledDeviceUsageNoInline )
  {
    while ( 1 )
    {
      v15 = *(_DWORD *)(i + 16);
      if ( v15 <= 0 )
        break;
      if ( v15 == _InterlockedCompareExchange((volatile signed __int32 *)(i + 16), v15 + 1, v15) )
        return i;
    }
    goto LABEL_21;
  }
  _InterlockedIncrement((volatile signed __int32 *)(i + 16));
  return i;
}
