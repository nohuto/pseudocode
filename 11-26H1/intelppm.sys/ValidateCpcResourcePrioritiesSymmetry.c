/*
 * XREFs of ValidateCpcResourcePrioritiesSymmetry
 * Callers:
 *     ValidateCpcSymmetry
 * Callees:
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_SS
 *     WPP_RECORDER_SF_SSD
 *     WPP_RECORDER_SF_SSDs
 */

__int64 __fastcall ValidateCpcResourcePrioritiesSymmetry(
        const wchar_t *a1,
        unsigned int *a2,
        const wchar_t *a3,
        _DWORD *a4)
{
  unsigned int v4; // edi
  _DWORD *v5; // r12
  USHORT v9; // r9
  unsigned int i; // esi
  __int64 v12; // rcx
  unsigned int *v13; // r14
  _DWORD *v14; // r11
  __int64 v15; // r8
  int v16; // r9d
  int v17; // r10d
  unsigned int v18; // r12d
  __int64 v19; // rdx
  __int64 j; // r14
  _BYTE *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-68h]

  v4 = 0;
  v5 = a4;
  if ( !a2 )
  {
    if ( !a4 )
    {
      return v4;
    }
    goto LABEL_3;
  }
  if ( !a4 )
  {
LABEL_3:
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 82;
LABEL_5:
      WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, v9, v24, a1, a3);
      return v4;
    }
    return v4;
  }
  if ( *a2 != *a4 )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v4;
    }
    v9 = 83;
    goto LABEL_5;
  }
  for ( i = 0; i < *a2; ++i )
  {
    v12 = 26LL * i;
    v13 = *(unsigned int **)&a2[v12 + 2];
    v14 = *(_DWORD **)&v5[v12 + 2];
    v15 = *v13;
    if ( (_DWORD)v15 == *v14 )
    {
      v16 = 0;
      v17 = 0;
      if ( (_DWORD)v15 )
      {
        v18 = 0;
        do
        {
          v19 = v18++;
          v16 |= 1 << v13[v19 + 1];
          v17 |= 1 << v14[v19 + 1];
        }
        while ( v18 < (unsigned int)v15 );
        if ( v16 != v17 )
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSD(WPP_GLOBAL_Control->AutoLogContext, v19, v15, 0x55u, v24, a1, a3);
          }
        }
      }
      for ( j = 0LL; j != 4; ++j )
      {
        v21 = (char *)a2 + *((unsigned int *)&CpcResourcePrioritiesRegisterTable + 6 * j);
        if ( !ValidateRegisterSymmetry(v21, v21) )
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSDs(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)a2,
              v22,
              v23,
              v24,
              a1,
              a3,
              i,
              *((const char **)&CpcResourcePrioritiesRegisterTable + 3 * j + 1));
          }
        }
      }
      v5 = a4;
    }
    else
    {
      v4 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SSD(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, v15, 0x54u, v24, a1, a3);
      }
    }
  }
  return v4;
}
