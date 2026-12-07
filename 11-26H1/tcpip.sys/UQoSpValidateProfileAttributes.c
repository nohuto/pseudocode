/*
 * XREFs of UQoSpValidateProfileAttributes
 * Callers:
 *     UQoSpParseDescriptor
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DDd
 */

__int64 __fastcall UQoSpValidateProfileAttributes(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rbx
  char v7; // r11
  unsigned __int16 *v8; // rcx
  unsigned int v9; // r8d
  int v10; // r9d
  bool v11; // zf
  int v13; // r9d
  int v14; // edx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // edx

  v3 = *(_QWORD *)(a1 + 72);
  v4 = a2;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  if ( v3 )
  {
    v7 = 0;
    while ( 1 )
    {
      if ( v3 < 0x50 )
      {
        return 3221225485LL;
      }
      if ( v3 >= v4 )
      {
        return 3221225485LL;
      }
      if ( (unsigned int)(v4 - v3) < 0x10 )
      {
        return 3221225485LL;
      }
      v8 = (unsigned __int16 *)(v3 + a1);
      v9 = *(unsigned __int16 *)(v3 + a1 + 2);
      if ( (int)v4 - (int)v3 < v9 )
      {
        return 3221225485LL;
      }
      v10 = *v8;
      if ( *v8 )
      {
        switch ( *v8 )
        {
          case 0x7D0u:
            if ( v9 < 0x18 )
            {
              return 3221225485LL;
            }
            v17 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)a3 = v8;
            if ( (unsigned __int8)v17 > 7u )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                v10 = v17;
                v16 = 37;
                goto LABEL_40;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D1u:
            if ( v9 < 0x18 )
            {
              return 3221225485LL;
            }
            v14 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)(a3 + 8) = v8;
            if ( (unsigned __int8)v14 > 0x3Fu )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                v10 = v14;
                v16 = 38;
LABEL_40:
                WPP_SF_d(v15->Logger, v16, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v10);
                return 3221225485LL;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D2u:
            if ( v9 < 0x20 )
            {
              return 3221225485LL;
            }
            v11 = *((_QWORD *)v8 + 3) == -1LL;
            *(_QWORD *)(a3 + 16) = v8;
            if ( !v11 )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0x27u, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
              }
              return 3221225659LL;
            }
            v13 = *((_DWORD *)v8 + 4);
            if ( (unsigned int)(v13 - 1) > 0x270F )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                WPP_SF_DDd(
                  WPP_GLOBAL_Control->Logger,
                  0x28u,
                  (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
                  v13,
                  1,
                  10000);
              }
              return 3221225485LL;
            }
            break;
          case 0x7D3u:
            if ( (unsigned __int16)v9 < 0x28u )
            {
              return 3221225485LL;
            }
            v11 = *((_QWORD *)v8 + 2) == -1LL;
            *(_QWORD *)(a3 + 24) = v8;
            if ( v11 && *((_QWORD *)v8 + 4) == -1LL && *((_QWORD *)v8 + 3) != -1LL )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
              }
              return 3221225485LL;
            }
            break;
          default:
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
            {
              v16 = 42;
              goto LABEL_40;
            }
            return 3221225485LL;
        }
      }
      else
      {
        v7 = 1;
      }
      v3 = *((_QWORD *)v8 + 1);
      if ( !v3 || v7 )
      {
        return 0LL;
      }
    }
  }
  return 3221225485LL;
}
