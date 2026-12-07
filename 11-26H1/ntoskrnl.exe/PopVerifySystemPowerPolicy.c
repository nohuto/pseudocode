/*
 * XREFs of PopVerifySystemPowerPolicy
 * Callers:
 *     NtPowerInformation
 *     PopApplyPolicy
 * Callees:
 *     PopIsHiberbootSupported
 *     PopIsHibernateSupported
 *     PopVerifyPowerActionPolicy
 *     PopVerifySystemPowerState
 */

__int64 __fastcall PopVerifySystemPowerPolicy(__int64 a1, __int64 a2)
{
  int *v3; // r13
  int v4; // eax
  int *v5; // r12
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // eax
  int *v9; // r9
  _BYTE *v10; // rcx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int *v14; // r15
  int v15; // r8d
  unsigned int i; // r14d
  int v17; // ebx
  __int64 v18; // rbp
  int *v19; // r9
  int v20; // r8d
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // ecx
  char v25; // al
  int v26; // eax
  _BYTE *v28; // rcx

  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 80);
  *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 96);
  *(_OWORD *)(a2 + 112) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(a2 + 128) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(a2 + 144) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(a2 + 160) = *(_OWORD *)(a1 + 160);
  *(_OWORD *)(a2 + 176) = *(_OWORD *)(a1 + 176);
  *(_OWORD *)(a2 + 192) = *(_OWORD *)(a1 + 192);
  *(_OWORD *)(a2 + 208) = *(_OWORD *)(a1 + 208);
  *(_QWORD *)(a2 + 224) = *(_QWORD *)(a1 + 224);
  if ( *(_DWORD *)a2 != 1 )
  {
    return 3221225485LL;
  }
  if ( HIBYTE(word_140F11F64) )
  {
    *(_DWORD *)(a2 + 72) = 4;
  }
  else if ( (_BYTE)word_140F11F64 )
  {
    *(_DWORD *)(a2 + 72) = 3;
  }
  else if ( byte_140F11F63 )
  {
    *(_DWORD *)(a2 + 72) = 2;
  }
  v3 = (int *)(a2 + 68);
  v4 = *(_DWORD *)(a2 + 68);
  if ( v4 < 2 )
  {
    *v3 = 2;
    v4 = 2;
  }
  else if ( v4 > 4 )
  {
    *v3 = 4;
    v4 = 4;
  }
  v5 = (int *)(a2 + 72);
  v6 = *(_DWORD *)(a2 + 72);
  if ( v6 < 2 )
  {
    *v5 = 2;
    v6 = 2;
  }
  else if ( v6 > 4 )
  {
    *v5 = 4;
    v6 = 4;
  }
  if ( v6 < (unsigned int)v4 )
  {
    *v5 = v4;
    v6 = v4;
  }
  if ( v4 < (int)PopAdminPolicy )
  {
    *v3 = PopAdminPolicy;
  }
  if ( v6 > SDWORD1(PopAdminPolicy) )
  {
    *v5 = DWORD1(PopAdminPolicy);
  }
  v7 = *(_DWORD *)(a2 + 192);
  if ( v7 < DWORD2(PopAdminPolicy) )
  {
    *(_DWORD *)(a2 + 192) = DWORD2(PopAdminPolicy);
    v7 = DWORD2(PopAdminPolicy);
  }
  if ( v7 > HIDWORD(PopAdminPolicy) )
  {
    *(_DWORD *)(a2 + 192) = HIDWORD(PopAdminPolicy);
  }
  v8 = *(_DWORD *)(a2 + 212);
  if ( v8 < (unsigned int)qword_140F11D30 )
  {
    *(_DWORD *)(a2 + 212) = qword_140F11D30;
    v8 = qword_140F11D30;
  }
  if ( v8 > HIDWORD(qword_140F11D30) )
  {
    *(_DWORD *)(a2 + 212) = HIDWORD(qword_140F11D30);
  }
  PopVerifyPowerActionPolicy((int *)(a2 + 4));
  PopVerifyPowerActionPolicy((int *)(a2 + 16));
  PopVerifyPowerActionPolicy((int *)(a2 + 28));
  PopVerifyPowerActionPolicy((int *)(a2 + 48));
  v9 = (int *)(a2 + 40);
  v10 = &PopCapabilities;
  if ( a2 != -40 )
  {
    v11 = *v9;
    if ( *v9 <= -1 || (unsigned int)(v11 - 2) <= 3 )
    {
      switch ( v11 )
      {
        case 5:
          if ( PopIsHiberbootSupported((__int64)&PopCapabilities) || PopIsHibernateSupported(v10) )
          {
            goto LABEL_29;
          }
          v11 = 4;
          break;
        case 4:
          break;
        case 3:
LABEL_118:
          if ( (_BYTE)word_140F11F64 )
          {
            goto LABEL_29;
          }
          v11 = 2;
          goto LABEL_120;
        case 2:
LABEL_120:
          if ( !byte_140F11F63 )
          {
            v11 = 3;
            if ( !(_BYTE)word_140F11F64 )
            {
              v11 = 4;
              if ( !HIBYTE(word_140F11F64) )
              {
                v11 = 1;
              }
            }
          }
          goto LABEL_29;
        default:
          goto LABEL_29;
      }
      if ( HIBYTE(word_140F11F64) )
      {
LABEL_29:
        *v9 = v11;
        goto LABEL_30;
      }
      v11 = 3;
      goto LABEL_118;
    }
  }
LABEL_30:
  if ( v3 )
  {
    v12 = *v3;
    if ( *v3 <= -1 || (unsigned int)(v12 - 2) <= 3 )
    {
      switch ( v12 )
      {
        case 5:
          if ( PopIsHiberbootSupported((__int64)v10) || PopIsHibernateSupported(v10) )
          {
            goto LABEL_35;
          }
          v12 = 4;
          break;
        case 4:
          break;
        case 3:
LABEL_128:
          if ( (_BYTE)word_140F11F64 )
          {
            goto LABEL_35;
          }
          v12 = 2;
          goto LABEL_130;
        case 2:
LABEL_130:
          if ( !byte_140F11F63 )
          {
            v12 = 3;
            if ( !(_BYTE)word_140F11F64 )
            {
              v12 = 4;
              if ( !HIBYTE(word_140F11F64) )
              {
                v12 = 1;
              }
            }
          }
          goto LABEL_35;
        default:
          goto LABEL_35;
      }
      if ( HIBYTE(word_140F11F64) )
      {
LABEL_35:
        *v3 = v12;
        goto LABEL_36;
      }
      v12 = 3;
      goto LABEL_128;
    }
  }
LABEL_36:
  if ( v5 )
  {
    v13 = *v5;
    if ( *v5 <= -1 || (unsigned int)(v13 - 2) <= 3 )
    {
      switch ( v13 )
      {
        case 5:
          if ( PopIsHiberbootSupported((__int64)v10) || PopIsHibernateSupported(v10) )
          {
            goto LABEL_41;
          }
          v13 = 4;
          break;
        case 4:
          break;
        case 3:
LABEL_138:
          if ( (_BYTE)word_140F11F64 )
          {
            goto LABEL_41;
          }
          v13 = 2;
          goto LABEL_140;
        case 2:
LABEL_140:
          if ( !byte_140F11F63 )
          {
            v13 = 3;
            if ( !(_BYTE)word_140F11F64 )
            {
              v13 = 4;
              if ( !HIBYTE(word_140F11F64) )
              {
                v13 = 1;
              }
            }
          }
          goto LABEL_41;
        default:
          goto LABEL_41;
      }
      if ( HIBYTE(word_140F11F64) )
      {
LABEL_41:
        *v5 = v13;
        goto LABEL_42;
      }
      v13 = 3;
      goto LABEL_138;
    }
  }
LABEL_42:
  v14 = (int *)(a2 + 76);
  if ( a2 == -76 )
  {
    goto LABEL_48;
  }
  v15 = *v14;
  if ( *v14 > -1 && (unsigned int)(v15 - 2) > 3 )
  {
    goto LABEL_48;
  }
  switch ( v15 )
  {
    case 5:
      if ( PopIsHiberbootSupported((__int64)v10) || PopIsHibernateSupported(v28) )
      {
        goto LABEL_47;
      }
      v15 = 4;
      break;
    case 4:
      break;
    case 3:
LABEL_148:
      if ( (_BYTE)word_140F11F64 )
      {
        goto LABEL_47;
      }
      v15 = 2;
      goto LABEL_150;
    case 2:
LABEL_150:
      if ( !byte_140F11F63 )
      {
        v15 = 3;
        if ( !(_BYTE)word_140F11F64 )
        {
          v15 = 4;
          if ( !HIBYTE(word_140F11F64) )
          {
            v15 = 1;
          }
        }
      }
      goto LABEL_47;
    default:
      goto LABEL_47;
  }
  if ( !HIBYTE(word_140F11F64) )
  {
    v15 = 3;
    goto LABEL_148;
  }
LABEL_47:
  *v14 = v15;
LABEL_48:
  for ( i = 0; i < 4; ++i )
  {
    v17 = *(_DWORD *)(a2 + 24LL * i + 104);
    v18 = a2 + 24LL * i;
    PopVerifyPowerActionPolicy((int *)(v18 + 104));
    if ( v17 == 3 && *(int *)(a2 + 24LL * i + 104) < 3 )
    {
      *(_DWORD *)(a2 + 24LL * i + 104) = 6;
      PopVerifyPowerActionPolicy((int *)(v18 + 104));
    }
    v19 = (int *)(a2 + 116 + 24LL * i);
    if ( v19 )
    {
      v20 = *(_DWORD *)(a2 + 24LL * i + 116);
      if ( v20 <= -1 || (unsigned int)(v20 - 2) <= 3 )
      {
        switch ( v20 )
        {
          case 5:
            if ( PopIsHiberbootSupported((__int64)&PopCapabilities) || PopIsHibernateSupported(&PopCapabilities) )
            {
              goto LABEL_55;
            }
            v20 = 4;
            break;
          case 4:
            break;
          case 3:
LABEL_160:
            if ( (_BYTE)word_140F11F64 )
            {
              goto LABEL_55;
            }
            v20 = 2;
            goto LABEL_162;
          case 2:
LABEL_162:
            if ( !byte_140F11F63 )
            {
              v20 = 3;
              if ( !(_BYTE)word_140F11F64 )
              {
                v20 = 4;
                if ( !HIBYTE(word_140F11F64) )
                {
                  v20 = 1;
                }
              }
            }
            goto LABEL_55;
          default:
            goto LABEL_55;
        }
        if ( HIBYTE(word_140F11F64) )
        {
LABEL_55:
          *(_DWORD *)(a2 + 24LL * i + 116) = v20;
          goto LABEL_56;
        }
        v20 = 3;
        goto LABEL_160;
      }
    }
LABEL_56:
    if ( *(_DWORD *)(a2 + 24LL * i + 104) == 2 && *(int *)(a2 + 24LL * i + 116) > 4 )
    {
      *(_DWORD *)(a2 + 24LL * i + 116) = 4;
      PopVerifySystemPowerState(v19, 1u);
    }
    if ( i )
    {
      v21 = *(_DWORD *)(a2 + 24LL * i + 108);
      if ( *(_DWORD *)(a2 + 24LL * i + 104) == 6 )
      {
        v22 = v21 | 0x10;
      }
      else
      {
        v22 = v21 & 0xFFFFFFEF;
      }
      *(_DWORD *)(a2 + 24LL * i + 108) = v22;
    }
    if ( *(_DWORD *)(a2 + 24LL * i + 100) > 0x64u )
    {
      *(_DWORD *)(a2 + 24LL * i + 100) = 100;
    }
  }
  PopVerifyPowerActionPolicy((int *)(a2 + 220));
  if ( !*(_DWORD *)(a2 + 92) )
  {
    *(_DWORD *)(a2 + 92) = 1;
  }
  v23 = *(_DWORD *)(a2 + 88);
  if ( v23 && !byte_140F11F67 )
  {
    *(_DWORD *)(a2 + 88) = 0;
    v23 = 0;
  }
  v24 = *(_DWORD *)(a2 + 60);
  if ( v24 )
  {
    if ( v24 < 0x3C )
    {
      *(_DWORD *)(a2 + 60) = 60;
      v24 = 60;
    }
  }
  else
  {
    v24 = 0;
  }
  if ( (unsigned int)(v23 - 1) <= 0x3A )
  {
    *(_DWORD *)(a2 + 88) = 60;
  }
  v25 = *(_BYTE *)(a2 + 64);
  if ( (unsigned __int8)v25 > 0x5Au )
  {
    *(_BYTE *)(a2 + 64) = 90;
    v25 = 90;
  }
  if ( v24 && !v25 )
  {
    *(_BYTE *)(a2 + 64) = 90;
  }
  v26 = *v3;
  if ( *v5 < *v3 )
  {
    *v5 = v26;
  }
  if ( *v14 > v26 )
  {
    *v14 = v26;
  }
  return 0LL;
}
