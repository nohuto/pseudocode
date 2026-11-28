/*
 * XREFs of UQoSpValidateProfileAttributes @ 0x140183DD8
 * Callers:
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     WPP_SF_DDd @ 0x1401840D0 (WPP_SF_DDd.c)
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
  int v13; // edx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // edx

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
        return 3221225485LL;
      if ( v3 >= v4 )
        return 3221225485LL;
      if ( (unsigned int)(v4 - v3) < 0x10 )
        return 3221225485LL;
      v8 = (unsigned __int16 *)(v3 + a1);
      v9 = *(unsigned __int16 *)(v3 + a1 + 2);
      if ( (int)v4 - (int)v3 < v9 )
        return 3221225485LL;
      v10 = *v8;
      if ( *v8 )
      {
        switch ( *v8 )
        {
          case 0x7D0u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v16 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)a3 = v8;
            if ( (unsigned __int8)v16 > 7u )
            {
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v10 = v16;
                v15 = 37;
                goto LABEL_40;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D1u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v13 = *((unsigned __int8 *)v8 + 16);
            *(_QWORD *)(a3 + 8) = v8;
            if ( (unsigned __int8)v13 > 0x3Fu )
            {
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v10 = v13;
                v15 = 38;
LABEL_40:
                WPP_SF_d(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v10);
                return 3221225485LL;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D2u:
            if ( v9 < 0x20 )
              return 3221225485LL;
            v11 = *((_QWORD *)v8 + 3) == -1LL;
            *(_QWORD *)(a3 + 16) = v8;
            if ( !v11 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x27u,
                  (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
              }
              return 3221225659LL;
            }
            if ( (unsigned int)(*((_DWORD *)v8 + 4) - 1) > 0x270F )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_DDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 40LL, &WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
              }
              return 3221225485LL;
            }
            break;
          case 0x7D3u:
            if ( (unsigned __int16)v9 < 0x28u )
              return 3221225485LL;
            v11 = *((_QWORD *)v8 + 2) == -1LL;
            *(_QWORD *)(a3 + 24) = v8;
            if ( v11 && *((_QWORD *)v8 + 4) == -1LL && *((_QWORD *)v8 + 3) != -1LL )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x29u,
                  (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
              }
              return 3221225485LL;
            }
            break;
          default:
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v15 = 42;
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
        return 0LL;
    }
  }
  return 3221225485LL;
}
