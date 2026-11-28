/*
 * XREFs of UQoSpValidateFilterConditions @ 0x14018361C
 * Callers:
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v6; // r8
  char v8; // r12
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // edx
  __int64 v12; // r9
  unsigned int v13; // eax
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  ULONG v16; // esi
  PDEVICE_OBJECT v17; // rcx
  unsigned __int16 v18; // dx
  _WORD *i; // rcx
  PDEVICE_OBJECT v20; // rcx
  unsigned __int16 v21; // dx
  int v22; // ecx
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // r8
  unsigned __int16 v25; // dx
  __int64 v26; // rax
  PDEVICE_OBJECT v27; // rcx
  int v28; // r9d
  unsigned __int16 v29; // dx

  v4 = a2;
  memset(a3, 0, 0x48uLL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
    return 0LL;
  v8 = 0;
  v9 = 1;
  do
  {
    if ( v6 < 0x50 )
      return 3221225485LL;
    if ( v6 >= v4 )
      return 3221225485LL;
    if ( (unsigned int)(v4 - v6) < 0x10 )
      return 3221225485LL;
    v10 = (unsigned __int16 *)(v6 + a1);
    v11 = *(unsigned __int16 *)(v6 + a1 + 2);
    if ( (int)v4 - (int)v6 < v11 )
      return 3221225485LL;
    LODWORD(v12) = *v10;
    switch ( *v10 )
    {
      case 0u:
        v8 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v11 < 0x48u )
          return 3221225485LL;
        LODWORD(v12) = *((_DWORD *)v10 + 4);
        *a3 = v10;
        if ( (unsigned int)v12 > 3 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v21 = 16;
            goto LABEL_137;
          }
          return 3221225485LL;
        }
        LODWORD(v12) = v10[10];
        if ( (unsigned __int16)v12 > 0x17u || (v22 = 8388613, !_bittest(&v22, v12)) )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v21 = 17;
            goto LABEL_137;
          }
          return 3221225485LL;
        }
        v23 = __ROR2__(v10[22], 8);
        v24 = __ROR2__(v10[23], 8);
        if ( v23 > v24 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v28 = v23;
          v29 = 18;
LABEL_120:
          WPP_SF_Dd(*((_QWORD *)v27 + 3), v29, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v28, v24);
          return 3221225485LL;
        }
        if ( (!v23 || !v24) && v23 != v24 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v15 = 19;
LABEL_164:
          WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
          return 3221225485LL;
        }
        v25 = __ROR2__(v10[34], 8);
        v24 = __ROR2__(v10[35], 8);
        if ( v25 > v24 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v28 = v25;
          v29 = 20;
          goto LABEL_120;
        }
        if ( (!v25 || !v24) && v25 != v24 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v15 = 21;
          goto LABEL_164;
        }
        v21 = 23;
        if ( (_WORD)v12 == 23 )
        {
          LODWORD(v12) = *((_DWORD *)v10 + 10);
          if ( (unsigned int)(v12 - 129) <= 0xFFFFFF7D )
          {
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v21 = 22;
              goto LABEL_137;
            }
            return 3221225485LL;
          }
          LODWORD(v12) = *((_DWORD *)v10 + 16);
          if ( (unsigned int)(v12 - 129) <= 0xFFFFFF7D )
          {
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
LABEL_137:
              WPP_SF_d(*((_QWORD *)v20 + 3), v21, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v12);
            }
            return 3221225485LL;
          }
        }
        break;
      case 0x3E9u:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[1] = v10;
        if ( v10[10] )
        {
          LODWORD(v12) = *((_DWORD *)v10 + 4);
          if ( (unsigned int)v12 > 3 )
          {
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v21 = 24;
              goto LABEL_137;
            }
            return 3221225485LL;
          }
        }
        else
        {
          a3[1] = 0LL;
        }
        break;
      case 0x3EAu:
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v12 = v11 - 16;
        if ( (((_BYTE)v11 - 16) & 1) != 0 || (unsigned int)v12 > 0xFFFF )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v21 = 25;
            goto LABEL_137;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v12 > 2 )
        {
          a3[2] = v10;
          if ( v10[((unsigned __int64)(unsigned int)v12 >> 1) + 7] )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 27;
          }
          else
          {
            for ( i = v10 + 8; ; ++i )
            {
              if ( i >= (unsigned __int16 *)((char *)v10 + v12 + 16) )
              {
                *((_WORD *)a3 + 12) = v11 - 18;
                goto LABEL_80;
              }
              if ( (unsigned __int16)(*i - 65) <= 0x19u )
                break;
            }
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 28;
          }
          goto LABEL_164;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v18 = 26;
          goto LABEL_45;
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v16 = v11 - 16;
        if ( v11 == 16 )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v18 = 29;
LABEL_45:
            WPP_SF_(*((_QWORD *)v17 + 3), v18, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
          }
        }
        else
        {
          a3[4] = v10;
          if ( v16 < 8 || v16 < RtlLengthSid(v10 + 8) )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 30;
            goto LABEL_164;
          }
          *((_DWORD *)a3 + 10) = RtlLengthSid((PSID)(a3[4] + 16LL));
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        v13 = *((_DWORD *)v10 + 4);
        a3[6] = v10;
        if ( v13 )
        {
          if ( v13 > 7 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 31;
            goto LABEL_164;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[7] = v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v11 < 0x20u )
          return 3221225485LL;
        a3[8] = v10;
        break;
      default:
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v21 = 32;
          goto LABEL_137;
        }
        return 3221225485LL;
    }
LABEL_80:
    v6 = *((_QWORD *)v10 + 1);
  }
  while ( v6 && !v8 );
  v26 = a3[1];
  if ( v26 )
  {
    if ( *a3 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 33;
      goto LABEL_164;
    }
LABEL_139:
    if ( !v26 && !a3[2] && !a3[4] )
      v9 = 0;
  }
  else if ( !*a3 )
  {
    goto LABEL_139;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 34;
      goto LABEL_164;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 35;
      goto LABEL_164;
    }
  }
  else if ( a3[8] && v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 36;
    goto LABEL_164;
  }
  return 0LL;
}
